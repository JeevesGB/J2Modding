// FUN_00507177 at 00507177

undefined4 __thiscall FUN_00507177(int param_1,int param_2,undefined4 *param_3)

{
  int local_8;
  
  local_8 = param_1;
  FUN_0093aea2(*(undefined4 *)(param_1 + 0xc),&local_8);
  if (param_2 == local_8) {
    FUN_0093c24b(*(undefined4 *)(param_1 + 4));
  }
  *param_3 = 1;
  return 0;
}

