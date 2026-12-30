// FUN_009c3f1b at 009c3f1b

undefined4 __thiscall
FUN_009c3f1b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            void *param_6)

{
  void *_Dst;
  undefined4 uVar1;
  
  if ((param_5 == 0) || (param_6 == (void *)0x0)) {
    uVar1 = 0x80070057;
  }
  else {
    *(undefined4 *)(param_1 + 0x2c) = param_2;
    *(undefined4 *)(param_1 + 0x30) = param_3;
    *(undefined4 *)(param_1 + 0x34) = param_4;
    *(uint *)(param_1 + 0x38) = param_5;
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_005431b5(*(int *)(param_1 + 0x3c));
    }
    _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)param_5 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_5 * 4));
    *(void **)(param_1 + 0x3c) = _Dst;
    if (_Dst == (void *)0x0) {
      uVar1 = 0x8007000e;
    }
    else {
      memcpy_s(_Dst,param_5 << 2,param_6,param_5 << 2);
      uVar1 = 0;
    }
  }
  return uVar1;
}

