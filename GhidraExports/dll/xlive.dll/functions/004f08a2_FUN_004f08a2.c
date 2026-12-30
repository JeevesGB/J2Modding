// FUN_004f08a2 at 004f08a2

undefined4 __thiscall FUN_004f08a2(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1[2] == 0) {
    if (param_2 != 0) {
      uVar1 = FUN_00543191(-(uint)((int)((ulonglong)param_2 * 0x41c >> 0x20) != 0) |
                           (uint)((ulonglong)param_2 * 0x41c));
      param_1[2] = uVar1;
      if (uVar1 == 0) {
        uVar2 = 0x8007000e;
      }
      else {
        *param_1 = param_2;
      }
    }
  }
  else {
    uVar2 = 0x80049302;
  }
  return uVar2;
}

