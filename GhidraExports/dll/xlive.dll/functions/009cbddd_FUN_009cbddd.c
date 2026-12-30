// FUN_009cbddd at 009cbddd

void __thiscall
FUN_009cbddd(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_009cb15d();
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x1a] = param_4;
  param_1[0x1b] = param_5;
  param_1[0x1c] = param_6;
  param_1[0x18] = param_2;
  param_1[0x1d] = param_7;
  param_1[0x19] = param_3;
  *param_1 = &PTR_FUN_0048dbec;
  FUN_0045228a();
  return;
}

