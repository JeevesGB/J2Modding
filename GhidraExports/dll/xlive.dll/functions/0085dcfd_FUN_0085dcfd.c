// FUN_0085dcfd at 0085dcfd

undefined4 * __thiscall FUN_0085dcfd(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0xc);
  *param_2 = 0;
  if (iVar1 + uVar2 < uVar2) {
    _invalid_parameter_noinfo();
  }
  param_2[2] = uVar2;
  param_2[1] = param_1;
  return param_2;
}

