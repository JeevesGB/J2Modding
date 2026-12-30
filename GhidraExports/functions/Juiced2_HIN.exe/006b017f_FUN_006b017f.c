// FUN_006b017f at 006b017f

undefined4 * __fastcall FUN_006b017f(undefined4 *param_1)

{
  FUN_006aa0a9(param_1,0x65,"RequestImpressionUpdate");
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  *param_1 = &PTR_FUN_006e0ec8;
  return param_1;
}

