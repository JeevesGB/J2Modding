// FUN_0088cdfc at 0088cdfc

undefined4 * __thiscall
FUN_0088cdfc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  *param_1 = &PTR_FUN_0043ddfc;
  param_1[1] = 0;
  param_1[2] = param_2;
  FUN_0050763f();
  param_1[0x1e] = 0xffffffff;
  param_1[0x16] = param_3;
  param_1[4] = &PTR_LAB_004408c0;
  *(undefined1 *)(param_1 + 0x17) = param_4;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *param_1 = &PTR_FUN_00440900;
  param_1[0x18] = 1;
  return param_1;
}

