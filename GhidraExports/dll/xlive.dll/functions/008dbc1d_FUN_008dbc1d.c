// FUN_008dbc1d at 008dbc1d

undefined4 __thiscall FUN_008dbc1d(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *_Dst;
  
  uVar1 = param_1[3];
  if (param_2 < uVar1) {
    if (param_2 < uVar1 - 1) {
      _Dst = (void *)(param_2 * 0xa9 + *param_1);
      memmove(_Dst,(void *)((int)_Dst + 0xa9),((uVar1 - param_2) + -1) * 0xa9);
    }
    param_1[3] = param_1[3] + -1;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

