// FUN_0054d7f3 at 0054d7f3

undefined4 * __thiscall FUN_0054d7f3(undefined4 *param_1,undefined1 *param_2)

{
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x4a] = 0;
  *param_1 = &PTR_FUN_00405c50;
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_004365b0;
  }
  FUN_00547ca0(param_1 + 1,0x104,param_2);
  FUN_009757fe(param_1 + 0x42,param_1 + 1);
  *(undefined2 *)((int)param_1 + 0x10a) = 0x104;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  return param_1;
}

