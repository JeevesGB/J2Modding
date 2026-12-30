// FUN_0061daeb at 0061daeb

void * FUN_0061daeb(undefined4 *param_1,undefined ***param_2)

{
  void *_Dst;
  undefined **local_8;
  
  local_8 = &PTR_FUN_00c6fdd8;
  if (param_2 == (undefined ***)0x0) {
    param_2 = &local_8;
  }
  _Dst = (void *)(*(code *)**param_2)(param_1[1]);
  if (_Dst != (void *)0x0) {
    FID_conflict__memcpy(_Dst,(void *)*param_1,param_1[1]);
  }
  return _Dst;
}

