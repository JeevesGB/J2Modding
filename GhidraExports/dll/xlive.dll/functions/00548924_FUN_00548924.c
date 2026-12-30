// FUN_00548924 at 00548924

void FUN_00548924(void *param_1,ushort param_2,undefined2 *param_3)

{
  int iVar1;
  DWORD local_114;
  DWORD local_110;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((7 < param_2) && (iVar1 = FUN_009755bd(local_10c), -1 < iVar1)) {
    local_114 = 3;
    local_110 = 8;
    SHGetValueA((HKEY)0x80000001,local_10c,"Default_Profile",&local_114,param_1,&local_110);
    *param_3 = (undefined2)local_110;
  }
  FUN_0045228a();
  return;
}

