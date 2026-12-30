// FUN_004f2cf7 at 004f2cf7

undefined4 __thiscall FUN_004f2cf7(uint *param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1[2] != 0) {
    FUN_004f2bea();
  }
  if (param_2 != 0) {
    uVar1 = FUN_00543191(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 8));
    param_1[2] = uVar1;
    if (uVar1 == 0) {
      return 0x8007000e;
    }
  }
  *param_1 = param_2;
  return 0;
}

