// FUN_0090c521 at 0090c521

undefined4 __thiscall FUN_0090c521(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (-1 < param_2) {
    FUN_0090c3c8();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x178);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x178) = 0;
  return 0;
}

