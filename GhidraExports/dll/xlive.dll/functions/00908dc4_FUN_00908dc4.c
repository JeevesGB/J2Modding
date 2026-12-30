// FUN_00908dc4 at 00908dc4

uint FUN_00908dc4(void *param_1,uint param_2,void *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2 == 1) {
    memcpy(param_1,param_3,param_4 * 4);
    return 0;
  }
  iVar2 = 0;
  do {
    lVar1 = (ulonglong)param_2 * (ulonglong)*(uint *)((int)param_3 + iVar2) + (ulonglong)local_8;
    local_8 = (uint)((ulonglong)lVar1 >> 0x20);
    *(int *)((int)param_1 + iVar2) = (int)lVar1;
    iVar2 = iVar2 + 4;
  } while (iVar2 != param_4 << 2);
  return local_8;
}

