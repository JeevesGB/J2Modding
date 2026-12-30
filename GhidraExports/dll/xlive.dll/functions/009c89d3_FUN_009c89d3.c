// FUN_009c89d3 at 009c89d3

void FUN_009c89d3(void)

{
  int iVar1;
  undefined4 local_214;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00975095(local_210);
  if (-1 < iVar1) {
    local_214 = 0x35005c00;
    SHSetValueW((HKEY)0x80000001,local_210,L"Version",4,&local_214,4);
  }
  FUN_0045228a();
  return;
}

