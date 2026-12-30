// FUN_004ddc8c at 004ddc8c

void __thiscall FUN_004ddc8c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x10);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = GetDeviceID(&DAT_0045231c,&local_18);
  if (iVar1 == 0) {
    iVar2 = FUN_004ddb7e(local_18,uStack_14,uStack_10,uStack_c);
    if (iVar2 == 0) {
      iVar1 = -0x7fffbffb;
    }
    else {
      FUN_004ddaee(local_18,uStack_14,uStack_10,uStack_c,param_2);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  FUN_0045228a(lpCriticalSection,param_2,iVar1);
  return;
}

