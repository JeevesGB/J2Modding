// FUN_0094b3db at 0094b3db

void FUN_0094b3db(void)

{
  DWORDLONG dwlConditionMask;
  undefined8 uVar1;
  _OSVERSIONINFOEXW local_124;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(&local_124,0,0x11c);
  local_124.dwOSVersionInfoSize = 0x11c;
  local_124.dwMajorVersion = 6;
  uVar1 = VerSetConditionMask(0,0,2,3);
  dwlConditionMask = (DWORDLONG)VerSetConditionMask(uVar1,1,3);
  VerifyVersionInfoW(&local_124,3,dwlConditionMask);
  FUN_0045228a();
  return;
}

