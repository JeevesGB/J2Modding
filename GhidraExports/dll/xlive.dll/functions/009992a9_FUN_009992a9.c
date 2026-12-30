// FUN_009992a9 at 009992a9

undefined4 __thiscall FUN_009992a9(int *param_1,int param_2)

{
  void *_Dst;
  
  if ((-1 < param_2) && (param_2 != param_1[2] + -1)) {
    _Dst = (void *)(*param_1 + param_2 * 4);
    memmove(_Dst,(void *)((int)_Dst + 4),(param_1[2] - param_2) * 4 - 4);
  }
  param_1[2] = param_1[2] + -1;
  return 1;
}

