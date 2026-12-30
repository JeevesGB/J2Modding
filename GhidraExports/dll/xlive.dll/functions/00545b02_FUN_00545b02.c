// FUN_00545b02 at 00545b02

void FUN_00545b02(int param_1)

{
  InterlockedIncrement((LONG *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  FUN_00545622(param_1);
  FUN_008c9297(7);
  FUN_0044fc25();
  FUN_0054455c();
  return;
}

