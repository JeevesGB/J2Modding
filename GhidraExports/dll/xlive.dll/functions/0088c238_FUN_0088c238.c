// FUN_0088c238 at 0088c238

void __thiscall FUN_0088c238(int *param_1,int param_2)

{
  void *_Src;
  uint uVar1;
  void *_Dst;
  
  _Src = (void *)*param_1;
  if (param_2 == 0) {
    uVar1 = param_1[1] * 2;
    if ((uint)param_1[1] < uVar1) {
      param_1[1] = uVar1;
    }
    else {
      param_1[1] = -1;
    }
  }
  else {
    param_1[1] = param_2;
  }
  _Dst = (void *)FUN_00543191(param_1[1]);
  *param_1 = (int)_Dst;
  if (_Src != (void *)0x0) {
    memcpy_s(_Dst,param_1[1],_Src,param_1[2]);
    FUN_005431b5(_Src);
  }
  memset((void *)(*param_1 + param_1[2]),0,param_1[1] - param_1[2]);
  return;
}

