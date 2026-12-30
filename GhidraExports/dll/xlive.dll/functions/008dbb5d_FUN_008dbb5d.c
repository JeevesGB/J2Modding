// FUN_008dbb5d at 008dbb5d

undefined4 __thiscall FUN_008dbb5d(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *_Dst;
  
  uVar1 = param_1[3];
  if (param_2 < uVar1) {
    if (param_2 < uVar1 - 1) {
      _Dst = (void *)(param_2 * 0xa4 + *param_1);
      memmove(_Dst,(void *)((int)_Dst + 0xa4),((uVar1 - param_2) + -1) * 0xa4);
    }
    param_1[3] = param_1[3] + -1;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

