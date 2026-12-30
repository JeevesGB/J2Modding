// FUN_008fe6a1 at 008fe6a1

void __fastcall FUN_008fe6a1(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 0x100) == 0) {
    if ((*(uint *)(param_1 + 4) & 0x40) != 0) {
      if (*(int *)(param_1 + 8) != 0) {
        FUN_008f0419(*(int *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = 0;
      }
      FUN_008f14ee(param_1 + 0x28);
      FUN_008f142c(param_1 + 0xc);
    }
    FUN_008f0d10(0x100);
  }
  return;
}

