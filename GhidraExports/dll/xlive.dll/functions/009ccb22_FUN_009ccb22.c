// FUN_009ccb22 at 009ccb22

void __thiscall FUN_009ccb22(int param_1,int param_2,int param_3)

{
  void *_Dst;
  int iVar1;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    _Dst = (void *)(param_1 + 0xa0);
    memset(_Dst,0,0x2e);
    FUN_00547c82(_Dst,0x16,L"%ls%ls",param_2,param_3);
    iVar1 = FUN_009cc454(8);
    if (iVar1 != 0) {
      FUN_009cc705(_Dst);
    }
  }
  return;
}

