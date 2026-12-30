// FUN_0054e90a at 0054e90a

undefined4 * __fastcall FUN_0054e90a(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00405c50;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x4a] = 0;
  FUN_0054e3a6(param_1 + 1,0x104,1);
  FUN_009757fe(param_1 + 0x42,param_1 + 1);
  *(undefined2 *)((int)param_1 + 0x10a) = 0x104;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  return param_1;
}

