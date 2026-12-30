// FUN_009a088a at 009a088a

undefined4 FUN_009a088a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t _Size;
  int iVar3;
  uint local_c [2];
  
  iVar1 = FUN_009a0808(local_c,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (local_c[0] < 4) {
      uVar2 = 0;
    }
    else {
      iVar3 = local_c[0] - 4;
      iVar1 = iVar3;
      if (param_2 <= iVar3) {
        iVar1 = param_2;
      }
      iVar1 = FUN_009a083f(param_1,iVar1,iVar1,1);
      uVar2 = 0;
      if (iVar1 != 0) {
        if (param_1 != 0) {
          _Size = param_2 - iVar3;
          if ((int)_Size < 1) {
            _Size = 0;
          }
          memset((void *)(iVar3 + param_1),0,_Size);
        }
        iVar3 = iVar3 - param_2;
        if (iVar3 < 1) {
          iVar3 = 0;
        }
        uVar2 = FUN_009a02af(iVar3);
      }
    }
  }
  return uVar2;
}

