// FUN_008d92fb at 008d92fb

undefined4 __thiscall FUN_008d92fb(int param_1,int param_2)

{
  int local_8;
  
  local_8 = param_1;
  FUN_00982f15(&local_8);
  if ((param_2 != 0x1500f0) && (param_2 != 0x1500f1)) {
    *(int *)(param_1 + 0x30) = param_2;
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = *(undefined4 *)(param_1 + 0xdc8);
  *(undefined4 *)(param_1 + 0x10) = 0xb;
  return 0;
}

