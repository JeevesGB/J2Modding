// FUN_00556eb1 at 00556eb1

void __fastcall FUN_00556eb1(int param_1)

{
  _FILETIME local_98;
  _FILETIME local_90;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  GetSystemTimeAsFileTime(&local_98);
  FileTimeToLocalFileTime(&local_98,&local_90);
  FUN_0055ba92(*(undefined4 *)(param_1 + 0x58),local_90.dwLowDateTime,local_90.dwHighDateTime,
               local_88,0x40);
  FUN_00939cd3(*(undefined4 *)(param_1 + 0x20),local_88);
  FUN_0045228a();
  return;
}

