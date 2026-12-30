// FUN_005eb660 at 005eb660

void FUN_005eb660(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  piVar2 = (int *)(*param_1 + 8);
  if (iVar1 == *piVar2) {
    *(undefined4 *)(*param_1 + 0xc) = 1;
    return;
  }
  if (iVar1 != 0) {
    FUN_00610b30(iVar1);
  }
  iVar1 = *piVar2;
  *piVar2 = *unaff_EDI;
  if (iVar1 != 0) {
    FUN_00610bc0(iVar1);
    *(undefined4 *)(*param_1 + 0xc) = 1;
    return;
  }
  *(undefined4 *)(*param_1 + 0xc) = 1;
  return;
}

