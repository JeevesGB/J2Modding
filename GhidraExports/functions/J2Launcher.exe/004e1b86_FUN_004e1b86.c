// FUN_004e1b86 at 004e1b86

undefined4 __thiscall FUN_004e1b86(undefined4 *param_1,void *param_2,uint param_3)

{
  int iVar1;
  void *_Src;
  undefined4 uVar2;
  
  iVar1 = (**(code **)*param_1)();
  if ((int)param_3 % iVar1 == 0) {
    _Src = operator_new(param_3);
    if (_Src == (void *)0x0) {
      uVar2 = 5;
    }
    else {
      FUN_0061e338(param_2,param_3,_Src);
      FID_conflict__memcpy(param_2,_Src,param_3);
      _free(_Src);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

