// FUN_009c116d at 009c116d

HRESULT __thiscall FUN_009c116d(int param_1,STRSAFE_PCNZWCH param_2)

{
  HRESULT HVar1;
  int iVar2;
  size_t local_8;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  local_8 = 0;
  HVar1 = StringCchLengthW(param_2,0x104,&local_8);
  local_8 = local_8 + 1;
  if (-1 < HVar1) {
    iVar2 = FUN_00543191(-(uint)((int)((ulonglong)local_8 * 2 >> 0x20) != 0) |
                         (uint)((ulonglong)local_8 * 2));
    *(int *)(param_1 + 0x38) = iVar2;
    if (iVar2 == 0) {
      HVar1 = -0x7ff8fff2;
    }
    else {
      HVar1 = FID_conflict__StringCchCopyW_12(iVar2,local_8,param_2);
      if (HVar1 < 0) {
        FUN_005431b5(*(undefined4 *)(param_1 + 0x38));
      }
    }
  }
  return HVar1;
}

