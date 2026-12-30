// FUN_008b65d0 at 008b65d0

undefined4 __thiscall FUN_008b65d0(int param_1,int param_2)

{
  undefined4 uVar1;
  void *_Dst;
  
  if (param_2 < 0) {
    FUN_009c9fcd();
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x2c),param_2,0,0,0);
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_005431b5(*(int *)(param_1 + 0x18));
    }
    *(undefined4 *)(param_1 + 0x1c) = 0x10;
    _Dst = (void *)FUN_00543191(0x10);
    *(void **)(param_1 + 0x18) = _Dst;
    if (_Dst == (void *)0x0) {
      uVar1 = 0x8007000e;
    }
    else {
      memcpy_s(_Dst,*(rsize_t *)(param_1 + 0x1c),(void *)(param_1 + 0x158),
               *(rsize_t *)(param_1 + 0x1c));
      uVar1 = FUN_008b6374();
    }
  }
  return uVar1;
}

