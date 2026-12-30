// FUN_00885bc0 at 00885bc0

undefined4 __thiscall FUN_00885bc0(int param_1,int *param_2,undefined4 *param_3)

{
  if ((*param_2 == 0xd) &&
     ((param_2[1] == *(int *)(param_1 + 0x28) || (param_2[1] == *(int *)(param_1 + 0x24))))) {
    *(undefined4 *)(param_1 + 0x100) = 1;
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return 0;
}

