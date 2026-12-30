// FUN_008dfe47 at 008dfe47

undefined4 __thiscall FUN_008dfe47(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  iVar1 = *(int *)(param_1 + 0x3f60 + param_2 * 4);
  if (iVar1 == 0) {
    uVar3 = 0x4dd;
  }
  else {
    if (*(short *)(iVar1 + 0xc) == 0xfa) {
      FUN_008dfda5(iVar1);
    }
    iVar2 = FUN_008dfafa(iVar1,param_3,param_4,&param_2);
    if (iVar2 == 0) {
      FUN_008dfb61(iVar1,param_2,param_3,param_4,1);
    }
    else {
      if (*(char *)((param_2 & 0xffff) * 0x10 + 0x41 + iVar1) != '\0') {
        FUN_008dfcf6(iVar1,param_2);
      }
      FUN_008dfc9d(iVar1,param_2,1);
    }
    FUN_005091af(0x11,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  return uVar3;
}

