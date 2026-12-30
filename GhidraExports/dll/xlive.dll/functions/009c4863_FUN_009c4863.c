// FUN_009c4863 at 009c4863

uint __thiscall FUN_009c4863(int param_1,uint param_2)

{
  longlong lVar1;
  void *_Dst;
  rsize_t _DstSize;
  uint uVar2;
  int local_8;
  
  if (0 < (int)param_2) {
    param_2 = param_2 & 0xffff | 0x80070000;
  }
  if ((int)param_2 < 0) {
    local_8 = param_1;
    uVar2 = Ordinal_1082(param_1 + 8);
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
    if (uVar2 == 0x80070012) {
      param_2 = 0;
    }
    else {
      param_2 = Ordinal_1082(param_1 + 8);
    }
  }
  else {
    local_8 = 0;
    Ordinal_1083(param_1 + 8,&local_8,1);
    if (local_8 != 0) {
      lVar1 = (ulonglong)(uint)(*(int *)(param_1 + 0x4c) + local_8) * 0xa8;
      _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      if (_Dst == (void *)0x0) {
        return 0x8007000e;
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        _DstSize = *(int *)(param_1 + 0x4c) * 0xa8;
        memcpy_s(_Dst,_DstSize,*(void **)(param_1 + 0x48),_DstSize);
        FUN_005431b5(*(undefined4 *)(param_1 + 0x48));
      }
      *(void **)(param_1 + 0x48) = _Dst;
      memcpy_s((void *)(*(int *)(param_1 + 0x4c) * 0xa8 + (int)_Dst),local_8 * 0xa8,
               *(void **)(param_1 + 0x40),local_8 * 0xa8);
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + local_8;
      uVar2 = *(uint *)(param_1 + 0x38);
      if ((uVar2 == 0) || (*(uint *)(param_1 + 0x4c) < uVar2)) {
        if ((local_8 == 0x100) && (param_2 = FUN_009c3dbc(), param_2 == 0x8000000a)) {
          return 0x8000000a;
        }
      }
      else {
        *(uint *)(param_1 + 0x4c) = uVar2;
      }
    }
  }
  if (*(int *)(param_1 + 0x3c) != -1) {
    Ordinal_5251(*(int *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  }
  FUN_005431b5(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x40) = 0;
  return param_2;
}

