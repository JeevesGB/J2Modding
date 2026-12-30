// FUN_00480203 at 00480203

void FUN_00480203(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  if (unaff_EDI != param_1) {
    iVar1 = 0;
    iVar3 = (int)param_1 - (int)unaff_EDI >> 2;
    for (iVar2 = iVar3; iVar2 != 1; iVar2 = iVar2 >> 1) {
      iVar1 = iVar1 + 1;
    }
    FUN_0048065e(unaff_EDI,param_1,0,iVar1 * 2,FUN_0046716c);
    if (iVar3 < 0x11) {
      FUN_004807a8(unaff_EDI,param_1);
    }
    else {
      FUN_004807a8(unaff_EDI,unaff_EDI + 0x10);
      FUN_00480811(param_1);
    }
  }
  return;
}

