// FUN_0091082d at 0091082d

bool __thiscall FUN_0091082d(undefined4 *param_1,int param_2)

{
  void *_Dst;
  bool bVar1;
  
  if ((int)param_1[2] < param_2) {
    _Dst = (void *)FUN_00936e15(param_2 * 2);
    bVar1 = _Dst != (void *)0x0;
    if (bVar1) {
      memcpy(_Dst,(void *)*param_1,param_1[1] * 2);
      FUN_00936e40(*param_1);
      *param_1 = _Dst;
      param_1[2] = param_2;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

