// FUN_00798fd8 at 00798fd8

void __thiscall FUN_00798fd8(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  param_1 = param_1 + param_2 * 0x14;
  for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != *(undefined4 **)(param_1 + 0xc);
      puVar1 = puVar1 + 1) {
    if ((void *)*puVar1 != (void *)0x0) {
      _free((void *)*puVar1);
    }
  }
  FUN_005850dc();
  return;
}

