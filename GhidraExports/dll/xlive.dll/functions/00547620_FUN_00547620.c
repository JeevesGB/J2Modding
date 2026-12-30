// FUN_00547620 at 00547620

void FUN_00547620(void)

{
  DWORDLONG dwlConditionMask;
  undefined8 uVar1;
  _OSVERSIONINFOEXA local_a4;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(&local_a4,0,0x9c);
  local_a4.dwOSVersionInfoSize = 0x9c;
  local_a4.dwMajorVersion = 6;
  uVar1 = VerSetConditionMask(0,0,2,3);
  dwlConditionMask = (DWORDLONG)VerSetConditionMask(uVar1,1,3);
  VerifyVersionInfoA(&local_a4,3,dwlConditionMask);
  FUN_0045228a();
  return;
}

