// FUN_008dfee7 at 008dfee7

undefined4 __thiscall FUN_008dfee7(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  iVar1 = *(int *)(param_1 + 0x3f60 + param_2 * 4);
  if (iVar1 == 0) {
    local_8 = 0x4dd;
  }
  else {
    iVar2 = FUN_008dfafa(iVar1,param_3,param_4,&param_2);
    if (iVar2 != 0) {
      uVar3 = param_2 & 0xffff;
      iVar2 = uVar3 * 0x10 + iVar1;
      if (*(char *)(iVar2 + 0x41) == '\0') {
        FUN_008dfd4e(iVar1,*(undefined2 *)(iVar2 + 0x42));
        if (*(char *)((uVar3 + 4) * 0x10 + iVar1) == '\0') {
          FUN_008dfc9d(iVar1,param_2,0);
        }
        else {
          FUN_008dfc19(iVar1,param_2);
        }
      }
      FUN_005091af(0x11,0);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  return local_8;
}

