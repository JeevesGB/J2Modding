// FUN_0091de0b at 0091de0b

undefined4 __fastcall FUN_0091de0b(int param_1)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = *(int *)(param_1 + 8) << 4;
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = FUN_00936e58(*(undefined4 *)(param_1 + 4),iVar1);
    if (iVar1 != 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) << 1;
      *(int *)(param_1 + 4) = iVar1;
      return 0;
    }
  }
  else {
    _Dst = (void *)FUN_00936e15(iVar1);
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 4),*(int *)(param_1 + 8) << 3);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) << 1;
      FUN_0093e496(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(void **)(param_1 + 4) = _Dst;
      return 0;
    }
  }
  return 0x8007000e;
}

