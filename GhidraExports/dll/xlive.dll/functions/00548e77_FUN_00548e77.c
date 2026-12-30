// FUN_00548e77 at 00548e77

void FUN_00548e77(LPCVOID param_1)

{
  int iVar1;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00548c4e(local_10c,0x104);
  if (-1 < iVar1) {
    SHSetValueA((HKEY)0x80000001,local_10c,"Misc_Flags",4,param_1,4);
  }
  FUN_0045228a();
  return;
}

