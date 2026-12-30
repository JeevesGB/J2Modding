// FUN_0054347d at 0054347d

void FUN_0054347d(void)

{
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f744);
  if (DAT_00a6f768 != 0) {
    FUN_00939e80(DAT_00a6f768);
    DAT_00a6f768 = 0;
  }
  FUN_00501197(DAT_00a6e1ec,&DAT_00403140,L"strings.xus",local_108,0x80);
  FUN_0093b5fb(local_108,&DAT_00a6f768);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f744);
  FUN_0045228a();
  return;
}

