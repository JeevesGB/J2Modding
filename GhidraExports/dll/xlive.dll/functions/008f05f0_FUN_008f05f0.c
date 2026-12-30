// FUN_008f05f0 at 008f05f0

void __fastcall FUN_008f05f0(int param_1)

{
  int iVar1;
  
  FUN_008f0cd4(param_1);
  if (*(int *)(param_1 + 100) != 0) {
    iVar1 = FUN_008f04e8();
    if (iVar1 != DAT_00ab5570) {
      DAT_00ab5570 = iVar1;
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x18));
    }
  }
  FUN_008f15a5();
  return;
}

