// FUN_00499f2f at 00499f2f

void FUN_00499f2f(undefined *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  if (unaff_EDI != unaff_ESI) {
    iVar2 = 0;
    for (iVar1 = (int)unaff_ESI - (int)unaff_EDI >> 2; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_0048065e(unaff_EDI,unaff_ESI,0,iVar2 * 2,param_1);
    FUN_00499f68(unaff_ESI,param_1);
  }
  return;
}

