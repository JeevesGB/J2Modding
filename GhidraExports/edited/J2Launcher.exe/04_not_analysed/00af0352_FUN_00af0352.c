// FUN_00af0352 at 00af0352

void FUN_00af0352(undefined4 param_1,uint param_2)

{
  int iVar1;
  int unaff_EDI;
  
  FUN_00aed359();
  for (iVar1 = *(int *)(unaff_EDI + 4); iVar1 != *(int *)(unaff_EDI + 8); iVar1 = iVar1 + 8) {
    if ((*(uint *)(iVar1 + 4) & param_2) == param_2) {
      FUN_00af00a5(iVar1);
    }
  }
  FUN_00aef723();
  return;
}

