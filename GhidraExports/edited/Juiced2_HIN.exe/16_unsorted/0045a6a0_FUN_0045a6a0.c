// FUN_0045a6a0 at 0045a6a0

void __fastcall FUN_0045a6a0(void *param_1)

{
  int iVar1;
  void *extraout_ECX;
  int unaff_EDI;
  
  iVar1 = DAT_007a08e8;
  if (*(int *)(unaff_EDI + 0x274) != 0) {
    FUN_00415600();
    param_1 = extraout_ECX;
  }
  if (*(int *)(unaff_EDI + 0x270) != 0) {
    FUN_0048d139(param_1,*(int **)(*(int *)(iVar1 + 0x88) + 0x38));
    *(int *)(unaff_EDI + 0x270) = 0;
  }
  if (*(int *)(unaff_EDI + 0x274) != 0) {
    *(undefined4 *)(*(int *)(unaff_EDI + 0x274) + 0x2c) = 0;
    *(undefined4 *)(unaff_EDI + 0x274) = 0;
  }
  return;
}

