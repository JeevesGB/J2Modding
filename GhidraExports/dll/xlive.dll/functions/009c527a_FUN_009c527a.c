// FUN_009c527a at 009c527a

void __thiscall FUN_009c527a(int param_1,int param_2)

{
  void *_Dst;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar1 = param_2 + 1;
  if ((uVar1 != 0) && (uVar1 < 0x7fffffff)) {
    _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 2));
    *(void **)(param_1 + 0x18) = _Dst;
    if (_Dst != (void *)0x0) {
      *(uint *)(param_1 + 0x1c) = uVar1;
      memset(_Dst,0,uVar1 * 2);
    }
  }
  return;
}

