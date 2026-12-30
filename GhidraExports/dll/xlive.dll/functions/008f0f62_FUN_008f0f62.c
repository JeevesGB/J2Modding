// FUN_008f0f62 at 008f0f62

void FUN_008f0f62(void)

{
  int iVar1;
  LSTATUS LVar2;
  uint local_118;
  DWORD local_114;
  DWORD local_110;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (DAT_00ab5906 == '\0') {
    DAT_00ab5904 = 0;
    if (DAT_00ab5900 != 0) {
      DAT_00ab5904 = DAT_00ab5900;
    }
    DAT_00ab5908 = (uint)(DAT_00ab5900 != 0);
    iVar1 = FUN_009755bd(local_10c);
    if (-1 < iVar1) {
      local_110 = 4;
      LVar2 = SHGetValueA((HKEY)0x80000001,local_10c,"LivePortOverride",&local_114,&local_118,
                          &local_110);
      if ((((LVar2 == 0) && (local_114 == 4)) && (local_110 == 4)) &&
         (((local_118 == 0xc02 || (4999 < local_118)) && (local_118 < 0x10000)))) {
        DAT_00ab5904 = htons((u_short)local_118);
        DAT_00ab5908 = 2;
      }
    }
    DAT_00ab5906 = '\x01';
  }
  FUN_0045228a();
  return;
}

