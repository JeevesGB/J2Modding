// FUN_004f2228 at 004f2228

void __fastcall FUN_004f2228(int param_1)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(*(int *)(unaff_ESI + 8) + 0x37c) != param_1) {
    iVar1 = FUN_004f4804(param_1,*(int *)(unaff_ESI + 8));
    if (iVar1 != 0) {
      *(undefined4 *)(unaff_ESI + 0x10) = 1;
    }
  }
  return;
}

