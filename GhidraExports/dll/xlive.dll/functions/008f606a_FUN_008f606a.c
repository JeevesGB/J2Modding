// FUN_008f606a at 008f606a

undefined4 __thiscall FUN_008f606a(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_008f0cd4(param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x430);
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x430) = 0;
  }
  FUN_008f15a5();
  return uVar1;
}

