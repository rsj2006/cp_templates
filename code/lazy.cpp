vpi seg;
int lzy[4*N+5];

void build(int index,int l,int r,vi &arr){
    if(l==r){
        seg[index].ff=1ll<<(arr[l]%2);
        seg[index].ss=arr[l];return;
    }
    int mid=(l+r)/2;
    build(2*index,l,mid,arr);
    build(2*index+1,mid+1,r,arr);
    seg[index].ff=(seg[2*index].ff)|(seg[2*index+1].ff);
    seg[index].ss=max1(seg[2*index].ss,seg[2*index+1].ss);
}
void propagate(int index, int l, int r) {
    if (lzy[index] != 0) {
        seg[index].ss += lzy[index];
        if (__builtin_popcountll(seg[index].ff) == 1 && lzy[index] % 2) {
            seg[index].ff = 3 ^ seg[index].ff;
        }
        if (l != r) {
            lzy[2 * index] += lzy[index];
            lzy[2 * index + 1] += lzy[index];
        }
        lzy[index] = 0;
    }
    return;
}
void upd(int index,int l,int r,int st,int end,int val)
{

    propagate(index, l, r);
    if(l>end||r<st||l>r)return;
    if(st<=l&&r<=end){
        
        lzy[index]+=val;
        seg[index].ss+=lzy[index];
            if(__builtin_popcountll(seg[index].ff)==1&&lzy[index]%2){
                seg[index].ff=3^seg[index].ff;
            }
            lzy[index]=0;
            if(l!=r){
                lzy[2*index]+=val;lzy[2*index+1]+=val;
            }
        return;
    }
    int mid=(l+r)/2;
    upd(2*index,l,mid,st,end,val);
    upd(2*index+1,mid+1,r,st,end,val);
    seg[index].ff=(seg[2*index].ff)|(seg[2*index+1].ff);
    seg[index].ss=max1(seg[2*index].ss,seg[2*index+1].ss);
    return;
}
int query(int index, int l, int r, int st, int end, int chk) {
    propagate(index, l, r);

    // If the current segment is completely outside the query range, return -1
    if (st > r || l > end) return -1;

    // Check if the current segment is valid based on `chk`
    int a = seg[index].ff;
    if ((a <= 1 && chk == 1)) return -1; // Invalid for chk == 1
    if ((a % 2 == 0 && chk == 0)) return -1; // Invalid for chk == 0

    // If the current segment is a leaf, return the index
    if (l == r) return l;

    // Otherwise, query both children and return the valid result
    int mid = (l + r) / 2;
    int leftResult = query(2 * index, l, mid, st, end, chk);
    if (leftResult != -1) return leftResult; // Return the left result if valid
    return query(2 * index + 1, mid + 1, r, st, end, chk); // Otherwise, return the right result
}