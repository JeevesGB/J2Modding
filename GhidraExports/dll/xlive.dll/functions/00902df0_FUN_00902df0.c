// FUN_00902df0 at 00902df0

void __fastcall FUN_00902df0(int param_1)

{
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    FUN_00902c15();
    if (*(int *)(param_1 + 0xc4) != 0) {
      FUN_008fe5a0();
    }
    FUN_008f0d10(0x100000);
    FUN_008fe6e9();
    return;
  }
  FUN_008f0d10(0x100000);
  return;
}

