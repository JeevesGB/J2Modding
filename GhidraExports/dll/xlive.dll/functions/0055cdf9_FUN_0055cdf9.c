// FUN_0055cdf9 at 0055cdf9

int __fastcall FUN_0055cdf9(int param_1)

{
  int iVar1;
  __time64_t _Var2;
  
  FUN_0089fc93();
  _Var2 = _time64((__time64_t *)0x0);
  srand((uint)_Var2);
  iVar1 = rand();
  *(short *)(param_1 + 0x4c) = (short)iVar1;
  return param_1;
}

