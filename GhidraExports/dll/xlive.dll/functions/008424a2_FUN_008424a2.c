// FUN_008424a2 at 008424a2

undefined4 __thiscall FUN_008424a2(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (param_2 < (uint)(*(int *)(param_1 + 8) - iVar1 >> 2))) {
    return *(undefined4 *)(iVar1 + param_2 * 4);
  }
  _invalid_parameter_noinfo();
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
}

