// FUN_007683f4 at 007683f4

void __thiscall FUN_007683f4(undefined4 *param_1,ushort *param_2)

{
  undefined4 uVar1;
  
  if ((*param_2 & 0x306) != 0) {
    *param_1 = 0;
    return;
  }
  uVar1 = (**(code **)(param_2 + 8))();
  FUN_0076839f(uVar1);
  return;
}

