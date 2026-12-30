// FUN_0053ec20 at 0053ec20

void FUN_0053ec20(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *unaff_EDI;
  
  if (unaff_EDI != param_1) {
    iVar2 = 0;
    iVar3 = (int)param_1 - (int)unaff_EDI >> 3;
    for (iVar1 = iVar3; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_0053ec90(unaff_EDI,param_1,0,iVar2 * 2,FUN_0053e0e0);
    if (0x10 < iVar3) {
      FUN_0053ee50(unaff_EDI + 0x20);
      FUN_0053ef70(unaff_EDI + 0x20,param_1);
      return;
    }
    FUN_0053ee50(param_1);
  }
  return;
}

