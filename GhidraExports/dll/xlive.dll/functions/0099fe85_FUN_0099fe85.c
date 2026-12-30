// FUN_0099fe85 at 0099fe85

undefined4 __thiscall FUN_0099fe85(int *param_1,int param_2)

{
  void *_Dst;
  
  if ((-1 < param_2) && (param_2 != param_1[2] + -1)) {
    _Dst = (void *)(*param_1 + param_2 * 8);
    memmove(_Dst,(void *)((int)_Dst + 8),(param_1[2] - param_2) * 8 - 8);
  }
  param_1[2] = param_1[2] + -1;
  return 1;
}

