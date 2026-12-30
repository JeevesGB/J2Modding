// FUN_005cf7a0 at 005cf7a0

void FUN_005cf7a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  if (unaff_EDI != param_1) {
    iVar2 = 0;
    iVar3 = (int)param_1 - (int)unaff_EDI >> 2;
    for (iVar1 = iVar3; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_005cfa60(unaff_EDI,param_1,0,iVar2 * 2,param_2);
    if (0x10 < iVar3) {
      FUN_005cfcd0(unaff_EDI,unaff_EDI + 0x10);
      FUN_005cfe80(param_1);
      return;
    }
    FUN_005cfcd0(unaff_EDI,param_1);
  }
  return;
}

