// FUN_009b2c04 at 009b2c04

undefined4 __thiscall FUN_009b2c04(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *_Dst;
  
  if (param_2 < 0x3fffffff) {
    _Dst = (void *)(*(code *)PTR_FUN_00a6b18c)(param_3,param_2 << 2);
    uVar1 = 0;
    if (_Dst != (void *)0x0) {
      if ((void *)*param_1 != (void *)0x0) {
        memcpy(_Dst,(void *)*param_1,param_1[1] << 2);
        (*(code *)PTR_FUN_00a6b190)(*param_1);
      }
      *param_1 = _Dst;
      param_1[2] = param_2;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

