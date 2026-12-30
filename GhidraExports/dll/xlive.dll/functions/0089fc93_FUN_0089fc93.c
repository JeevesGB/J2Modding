// FUN_0089fc93 at 0089fc93

undefined4 * __fastcall FUN_0089fc93(undefined4 *param_1)

{
  int iVar1;
  __time64_t _Var2;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  _Var2 = _time64((__time64_t *)0x0);
  srand((uint)_Var2);
  iVar1 = rand();
  *(short *)((int)param_1 + 0x32) = (short)iVar1;
  return param_1;
}

