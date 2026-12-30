// FUN_00860d54 at 00860d54

void __thiscall FUN_00860d54(uint param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  FUN_00860801(param_4 + 0x1050,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,local_4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x1050;
  param_2[1] = param_4;
  *param_2 = param_3;
  return;
}

