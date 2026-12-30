// FUN_00856875 at 00856875

int __thiscall FUN_00856875(int param_1,int param_2)

{
  void *_Src;
  void *_Dst;
  rsize_t _DstSize;
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar1 != 0) {
    if (0x7fffffff < uVar1) {
      uVar1 = FUN_0085491f();
    }
    iVar2 = FUN_00862cee(uVar1 * 2);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = uVar1 * 2 + iVar2;
    uVar1 = *(uint *)(param_2 + 8);
    if (uVar1 < *(uint *)(param_2 + 4)) {
      _invalid_parameter_noinfo();
    }
    _Src = *(void **)(param_2 + 4);
    if (*(void **)(param_2 + 8) < _Src) {
      _invalid_parameter_noinfo();
    }
    _Dst = *(void **)(param_1 + 4);
    iVar2 = (int)(uVar1 - (int)_Src) >> 1;
    _DstSize = iVar2 * 2;
    if (iVar2 != 0) {
      memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return param_1;
}

