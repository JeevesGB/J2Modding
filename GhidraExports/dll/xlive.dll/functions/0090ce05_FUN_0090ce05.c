// FUN_0090ce05 at 0090ce05

undefined4 __thiscall FUN_0090ce05(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (-1 < param_2) {
    FUN_0090cb12(0x12,*(undefined4 *)(*(int *)(param_1 + 0x180) + 0x4c),
                 *(undefined4 *)(*(int *)(param_1 + 0x180) + 0x50));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x180);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x180) = 0;
  return 0;
}

