// FUN_0061d967 at 0061d967

undefined4 FUN_0061d967(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = param_1;
  iVar5 = 0;
  param_1 = 0;
  if (0 < param_4) {
    do {
      iVar1 = iVar5 + param_2;
      iVar2 = FUN_007cbddf(iVar1);
      iVar3 = FUN_007cbdbb(iVar1,iVar2);
      if (iVar3 != 0) {
        return uVar4;
      }
      iVar5 = iVar5 + iVar2;
      if (iVar2 < 1) {
        return uVar4;
      }
      if (param_3 <= iVar5) {
        return uVar4;
      }
      FUN_0061da89();
      uVar4 = FUN_0061d8e0(uVar4,iVar1);
      param_1 = param_1 + 1;
    } while (param_1 < param_4);
  }
  return uVar4;
}

