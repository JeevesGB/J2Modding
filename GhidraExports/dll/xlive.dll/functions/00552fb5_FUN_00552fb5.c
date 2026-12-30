// FUN_00552fb5 at 00552fb5

undefined8 __fastcall FUN_00552fb5(LPCRITICAL_SECTION param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  EnterCriticalSection(param_1);
  if (param_1[0x44].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    iVar1 = *(char *)((int)&param_1[0x43].LockSemaphore + 1) * 0x20;
    uVar3 = *(undefined4 *)(iVar1 + 0x18 + (int)param_1);
    uVar2 = *(undefined4 *)(iVar1 + 0x1c + (int)param_1);
  }
  LeaveCriticalSection(param_1);
  return CONCAT44(uVar2,uVar3);
}

