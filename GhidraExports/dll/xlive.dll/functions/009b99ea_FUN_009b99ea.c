// FUN_009b99ea at 009b99ea

undefined4 __thiscall FUN_009b99ea(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  void *_Dst;
  
  if (param_2 < 0x3fffffff) {
    _Dst = (void *)(*(code *)PTR_FUN_00a6b18c)(0x72637472,param_2 << 2);
    uVar1 = 0;
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,(void *)*param_1,param_1[1] << 2);
      if ((undefined4 *)*param_1 != param_1 + 3) {
        (*(code *)PTR_FUN_00a6b190)((undefined4 *)*param_1);
      }
      memset((void *)((int)_Dst + param_1[1] * 4),0,(param_2 - param_1[1]) * 4);
      *param_1 = _Dst;
      param_1[1] = param_2;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

