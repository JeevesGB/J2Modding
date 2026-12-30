// FUN_008f5c3d at 008f5c3d

undefined4 __thiscall FUN_008f5c3d(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  FUN_008f0cd4(param_1);
  if (param_2 < 4) {
    uVar1 = *(undefined4 *)(param_2 * 0x168 + 0x45c + param_1);
  }
  else {
    uVar1 = 0;
  }
  FUN_008f15a5();
  return uVar1;
}

