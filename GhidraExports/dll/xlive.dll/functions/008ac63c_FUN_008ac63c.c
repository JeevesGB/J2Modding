// FUN_008ac63c at 008ac63c

undefined4 __thiscall FUN_008ac63c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  void *_Dst;
  rsize_t _DstSize;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  uVar3 = *param_2;
  *(undefined4 *)(param_1 + 0x90) = uVar3;
  iVar2 = FUN_009cf7ea(uVar3);
  if (iVar2 == 0) {
    iVar2 = FUN_009cf834(*(undefined4 *)(param_1 + 0x90));
    if (iVar2 == 0) {
      iVar2 = FUN_009cf80f(*(undefined4 *)(param_1 + 0x90));
      if (iVar2 == 0) {
        iVar2 = FUN_009cf87d(*(undefined4 *)(param_1 + 0x90));
        if (iVar2 == 0) goto LAB_008ac6dc;
        uVar3 = *(undefined4 *)(param_1 + 0x88);
        *(undefined4 *)(param_1 + 0x9c) = 4;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x58);
        *(undefined4 *)(param_1 + 0x9c) = 3;
      }
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x9c) = 2;
    }
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x9c) = 1;
  }
  FUN_00942c3e(uVar3,1);
LAB_008ac6dc:
  if (*(int *)(param_1 + 0x9c) == 0) {
    return 0x80070057;
  }
  uVar1 = param_2[1];
  *(uint *)(param_1 + 0x94) = uVar1;
  if (uVar1 != 0) {
    _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 4));
    *(void **)(param_1 + 0x98) = _Dst;
    if (_Dst == (void *)0x0) {
      return 0x8007000e;
    }
    _DstSize = *(int *)(param_1 + 0x94) << 2;
    memcpy_s(_Dst,_DstSize,(void *)param_2[2],_DstSize);
    return 0;
  }
  return 0;
}

