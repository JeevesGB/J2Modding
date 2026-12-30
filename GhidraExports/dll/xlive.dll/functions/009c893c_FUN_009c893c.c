// FUN_009c893c at 009c893c

void FUN_009c893c(void)

{
  int iVar1;
  uint uVar2;
  DWORD local_21c [2];
  uint local_214;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00975095(local_210);
  if (-1 < iVar1) {
    local_21c[0] = 4;
    local_21c[1] = 4;
    uVar2 = SHGetValueW((HKEY)0x80000001,local_210,L"Version",local_21c,&local_214,local_21c + 1);
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
    if (-1 < (int)uVar2) {
      local_214 = local_214 >> 0x18;
    }
  }
  FUN_0045228a();
  return;
}

