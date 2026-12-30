// FUN_007c0e7e at 007c0e7e

void __fastcall FUN_007c0e7e(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  
  if ((*(int *)(unaff_ESI + 0xc4) != 0) && (*(int *)(unaff_ESI + 0xc0) != 0)) {
    FUN_007c0e00();
  }
  piVar1 = (int *)(param_1 + 0x18);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    *piVar1 = unaff_ESI;
    *(int *)(param_1 + 0x1c) = unaff_ESI;
    *(int **)(unaff_ESI + 0xc0) = piVar1;
    *(int **)(unaff_ESI + 0xc4) = (int *)(param_1 + 0x1c);
    return;
  }
  *(int *)(unaff_ESI + 0xc4) = iVar2;
  *(int *)(iVar2 + 0xc0) = unaff_ESI;
  *(int **)(unaff_ESI + 0xc0) = piVar1;
  *piVar1 = unaff_ESI;
  return;
}

