// FUN_0090ccee at 0090ccee

undefined4 __thiscall FUN_0090ccee(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (-1 < param_2) {
    FUN_0090cb12(4,*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x4c),
                 *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x50));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x16c);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x16c) = 0;
  return 0;
}

