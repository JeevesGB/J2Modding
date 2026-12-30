// FUN_0094d008 at 0094d008

undefined4 __thiscall FUN_0094d008(undefined4 *param_1,undefined4 *param_2)

{
  void *_Dst;
  
  FUN_0094ba12();
  if (param_1[6] != 0) {
    _Dst = (void *)FUN_00936e15(param_1[6]);
    *param_2 = _Dst;
    if (_Dst == (void *)0x0) {
      return 0x8007000e;
    }
    memcpy(_Dst,(void *)*param_1,param_1[6]);
  }
  param_2[2] = 1;
  param_2[4] = 1;
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  return 0;
}

