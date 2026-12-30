// FUN_006101f0 at 006101f0

void FUN_006101f0(int *param_1)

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
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  iVar1 = *piVar2;
  *piVar2 = *unaff_EDI;
  if (iVar1 != 0) {
    FUN_005a0220();
    *(undefined4 *)(*param_1 + 0xc) = 1;
    return;
  }
  *(undefined4 *)(*param_1 + 0xc) = 1;
  return;
}

