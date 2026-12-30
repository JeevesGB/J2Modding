// FUN_009c457a at 009c457a

undefined4 __thiscall FUN_009c457a(int param_1,undefined4 param_2,void *param_3,uint param_4)

{
  undefined4 uVar1;
  void *_Dst;
  
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x30));
  }
  if (param_4 < 0x1fffffff) {
    _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)param_4 * 8 >> 0x20) != 0) |
                                (uint)((ulonglong)param_4 * 8));
    *(void **)(param_1 + 0x30) = _Dst;
    if (_Dst == (void *)0x0) {
      uVar1 = 0x8007000e;
    }
    else {
      memcpy_s(_Dst,param_4 << 3,param_3,param_4 << 3);
      *(uint *)(param_1 + 0x34) = param_4;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}

