// FUN_00975cf7 at 00975cf7

HRESULT __thiscall FUN_00975cf7(int *param_1,STRSAFE_PCNZWCH param_2)

{
  longlong lVar1;
  HRESULT HVar2;
  int iVar3;
  uint uVar4;
  int *local_8;
  
  local_8 = param_1;
  FUN_00975c7a();
  HVar2 = StringCchLengthW(param_2,0x7fffffff,(size_t *)&local_8);
  if (-1 < HVar2) {
    uVar4 = (int)local_8 + 1;
    lVar1 = (ulonglong)uVar4 * 2;
    iVar3 = FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      HVar2 = -0x7ff8fff2;
    }
    else {
      HVar2 = FID_conflict__StringCchCopyW_12(iVar3,uVar4,param_2);
      if ((HVar2 < 0) && (*param_1 != 0)) {
        FUN_005431b5(*param_1);
        *param_1 = 0;
      }
    }
  }
  return HVar2;
}

