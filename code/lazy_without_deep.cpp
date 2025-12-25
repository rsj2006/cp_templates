vi seg;
int lzy[4*N+5];
int chk[4*N+5];

void build(int index,int l,int r,vi &arr){
    if(l==r){
        seg[index]=arr[l];
        return;
    }
    int mid=(l+r)/2;
    build(2*index,l,mid,arr);
    build(2*index+1,mid+1,r,arr);
    seg[index]=min1(seg[2*index],seg[2*index+1]);
}
void propagate(int index, int l, int r) {
    if (chk[index] != 0) {
        int val=lzy[index];
        seg[index]=lzy[index];
        lzy[index]=0;
        chk[index]=0;
        if(l!=r){
           chk[2*index]=1;chk[2*index+1]=1;
           lzy[2*index]=val;
           lzy[2*index+1]=val;
        }        
    }
    return;
}
void upd(int index,int l,int r,int st,int end,int val)
{

    propagate(index, l, r);
    if(l>end||r<st||l>r)return;
    if(st<=l&&r<=end){
        seg[index]=val;
        if(l!=r){
           chk[2*index]=1;chk[2*index+1]=1;
           lzy[2*index]=(val);
           lzy[2*index+1]=(val);
        }
        return;
    }
    int mid=(l+r)/2;
    upd(2*index,l,mid,st,end,val);
    upd(2*index+1,mid+1,r,st,end,val);
    seg[index]=min1(seg[2*index],seg[2*index+1]);
    return;
}
int query(int index,int l,int r,int st,int end){
    propagate(index, l, r);
    if(l>end||r<st||l>r)return inf;
    if(st<=l&&r<=end){        
        return seg[index];
    }
    int mid=(l+r)/2;
    int lf=query(2*index,l,mid,st,end);
    int rf=query(2*index+1,mid+1,r,st,end);
    return min1(lf,rf);
}