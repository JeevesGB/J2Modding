// FUN_009104d3 at 009104d3

uint __thiscall FUN_009104d3(int param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  void *_Dst;
  uint uVar3;
  uint local_c;
  int local_8;
  
  if (0 < (int)param_2) {
    param_2 = param_2 & 0xffff | 0x80070000;
  }
  local_c = param_2;
  if ((int)param_2 < 0) {
    local_8 = param_1;
    uVar3 = Ordinal_1082(param_1 + 8);
    if (0 < (int)uVar3) {
      uVar3 = uVar3 & 0xffff | 0x80070000;
    }
    if (uVar3 == 0x80070012) {
      local_c = 0;
    }
  }
  else {
    local_8 = 0;
    iVar2 = Ordinal_1083(param_1 + 8,&local_8,1);
    if (local_8 != 0) {
      lVar1 = (ulonglong)(uint)(*(int *)(param_1 + 0xc78) + local_8) * 0xc4;
      _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      if (_Dst == (void *)0x0) {
        return 0x8007000e;
      }
      if (*(int *)(param_1 + 0xc78) != 0) {
        memcpy(_Dst,*(void **)(param_1 + 0xc74),*(int *)(param_1 + 0xc78) * 0xc4);
        FUN_005431b5(*(undefined4 *)(param_1 + 0xc74));
      }
      memcpy((void *)(*(int *)(param_1 + 0xc78) * 0xc4 + (int)_Dst),(void *)(param_1 + 0x34),
             local_8 * 0xc4);
      *(int *)(param_1 + 0xc78) = *(int *)(param_1 + 0xc78) + local_8;
      *(void **)(param_1 + 0xc74) = _Dst;
      if (iVar2 == 0) {
        uVar3 = FUN_009100a9();
        return uVar3;
      }
    }
  }
  Ordinal_5251(*(undefined4 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return local_c;
}

