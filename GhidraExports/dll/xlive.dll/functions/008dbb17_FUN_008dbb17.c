// FUN_008dbb17 at 008dbb17

undefined4 __thiscall FUN_008dbb17(int *param_1,uint param_2)

{
  void *_Dst;
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1[3];
  if (param_2 < uVar1) {
    if (param_2 < uVar1 - 1) {
      _Dst = (void *)(*param_1 + param_2 * 8);
      memmove(_Dst,(void *)((int)_Dst + 8),(uVar1 - param_2) * 8 - 8);
    }
    param_1[3] = param_1[3] + -1;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

