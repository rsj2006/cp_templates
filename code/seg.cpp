vi seg;
void build(int index,int l,int r,vi &arr){
    if(l==r){        
        seg[index]=arr[l];return;
    }
    int mid=(l+r)/2;
    build(2*index,l,mid,arr);
    build(2*index+1,mid+1,r,arr);
    
    seg[index]=(seg[2*index]+seg[2*index+1]);
}

void upd(int index,int l,int r,int pos,int val,vi &arr)
{
    if(l==r){
        arr[pos]=val;
        seg[index]=arr[l];
        return;
    }
    int mid=(l+r)/2;
    if(pos<=mid)upd(2*index,l,mid,pos,val,arr);
    else upd(2*index+1,mid+1,r,pos,val,arr);
    
    seg[index]=(seg[2*index]+seg[2*index+1]);
    return;
}
int query(int index, int l, int r, int st, int end) {
    if(l>end||r<st)return 0;

    if(st<=l&&r<=end)return seg[index];
    int mid=(l+r)/2;
    int lf=query(2*index,l,mid,st,end);
    int rf=query(2*index+1,mid+1,r,st,end);
   
    return lf+rf;
}