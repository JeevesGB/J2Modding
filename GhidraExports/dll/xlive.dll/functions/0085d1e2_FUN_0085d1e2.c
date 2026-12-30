// FUN_0085d1e2 at 0085d1e2

uint __thiscall FUN_0085d1e2(int param_1,void *param_2,uint param_3,uint *param_4)

{
  uint _Size;
  
  if (param_2 == (void *)0x0) {
    return 0x80004003;
  }
  if (0x4000000 < param_3) {
    return 0x80070057;
  }
  _Size = param_3;
  if (*(uint *)(param_1 + 0x10) < param_3) {
    _Size = *(uint *)(param_1 + 0x10);
  }
  memcpy(param_2,*(void **)(param_1 + 8),_Size);
  if (param_4 != (uint *)0x0) {
    *param_4 = _Size;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + _Size;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - _Size;
  return -(uint)(_Size < param_3) & 0x80004005;
}

