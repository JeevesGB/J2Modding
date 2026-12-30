// FUN_008f77e1 at 008f77e1

void __fastcall FUN_008f77e1(int *param_1)

{
  ushort *puVar1;
  uint extraout_ECX;
  
  puVar1 = (ushort *)(param_1 + 0xca);
  if ((*puVar1 & 7) != 0) {
    FUN_008f0cd4(param_1);
    *puVar1 = *puVar1 & 0xfff8;
    FUN_008f15a5();
  }
  (**(code **)(*param_1 + 0x48))();
  if (DAT_00ab5564 != 0) {
    FUN_008f0cd4(param_1);
    FUN_008f771a(1,extraout_ECX & 0xffff0000);
    FUN_008f15a5();
  }
  return;
}

