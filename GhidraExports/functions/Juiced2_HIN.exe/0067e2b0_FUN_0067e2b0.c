// FUN_0067e2b0 at 0067e2b0

undefined4 FUN_0067e2b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  undefined4 local_4;
  
  iVar1 = *unaff_EDI;
  iVar2 = 0;
  local_4 = 1;
  if (0 < (unaff_EDI[1] - iVar1) / 0x130) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0067dc80(iVar1 + iVar3,param_1);
      if (iVar1 == 0) {
        local_4 = 0;
      }
      iVar1 = *unaff_EDI;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x130;
    } while (iVar2 < (unaff_EDI[1] - iVar1) / 0x130);
    return local_4;
  }
  return 1;
}

