// FUN_0096a39d at 0096a39d

undefined4 __thiscall FUN_0096a39d(undefined4 *param_1,void *param_2,size_t param_3)

{
  void *_Dst;
  undefined4 uVar1;
  
  _Dst = (void *)FUN_00936e15(param_3);
  *param_1 = _Dst;
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    memcpy(_Dst,param_2,param_3);
    uVar1 = 0;
  }
  return uVar1;
}

