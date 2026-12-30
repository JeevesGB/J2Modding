// FUN_004ace4f at 004ace4f

undefined4 __fastcall FUN_004ace4f(int param_1)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = FUN_004aee6d(param_1);
  if (iVar1 != 1) {
    return *(undefined4 *)(unaff_EDI + 0x148);
  }
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x20) == 0) {
    iVar1 = FUN_0043a773();
    if (iVar1 != 0) {
      return 5;
    }
  }
  return *(undefined4 *)(unaff_EDI + 0x14c);
}

