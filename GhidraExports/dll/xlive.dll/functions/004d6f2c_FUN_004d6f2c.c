// FUN_004d6f2c at 004d6f2c

void FUN_004d6f2c(LPCSTR param_1,undefined4 *param_2)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD local_118;
  undefined4 local_114;
  DWORD local_110;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_009755bd(local_10c);
  if (-1 < iVar1) {
    local_110 = 4;
    local_118 = 4;
    LVar2 = SHGetValueA((HKEY)0x80000001,local_10c,param_1,&local_110,&local_114,&local_118);
    if (LVar2 == 0) {
      *param_2 = local_114;
    }
  }
  FUN_0045228a();
  return;
}

