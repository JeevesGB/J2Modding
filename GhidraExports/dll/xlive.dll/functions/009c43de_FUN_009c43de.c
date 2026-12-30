// FUN_009c43de at 009c43de

uint __thiscall FUN_009c43de(int param_1,uint param_2)

{
  uint uVar1;
  void *_Dst;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x4c) == 0) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 0x50);
    if (uVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x2c) == 0xf) {
      return 0;
    }
    if (0x3fff < uVar1) {
      return 0;
    }
    _Dst = (void *)FUN_00543191(uVar1);
    if (_Dst == (void *)0x0) {
      return 0x8007000e;
    }
    memcpy_s(_Dst,*(rsize_t *)(param_1 + 0x50),*(void **)(param_1 + 0x4c),
             *(rsize_t *)(param_1 + 0x50));
    FUN_005431b5(*(undefined4 *)(param_1 + 0x4c));
    *(void **)(param_1 + 0x4c) = _Dst;
  }
  if (0 < (int)param_2) {
    param_2 = param_2 & 0xffff | 0x80070000;
  }
  return param_2;
}

