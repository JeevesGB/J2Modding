// FUN_00902c15 at 00902c15

void __fastcall FUN_00902c15(int param_1)

{
  if (((*(uint *)(param_1 + 4) & 0x10000) != 0) && ((*(uint *)(param_1 + 4) & 0x80000) == 0)) {
    FUN_008f0d10(0x80000);
    FUN_008f142c(param_1 + 0xcc);
  }
  FUN_008fe6a1();
  return;
}

