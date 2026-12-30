// FUN_009ab78d at 009ab78d

void FUN_009ab78d(void)

{
  WSADATA local_198;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  WSAStartup(2,&local_198);
  FUN_0045228a();
  return;
}

