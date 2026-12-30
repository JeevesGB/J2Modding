// FUN_00548ab8 at 00548ab8

void FUN_00548ab8(LPCVOID param_1,short param_2)

{
  int iVar1;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_009755bd(local_10c);
  if (-1 < iVar1) {
    SHSetValueA((HKEY)0x80000001,local_10c,"Default_Profile",3,param_1,(int)param_2);
  }
  FUN_0045228a();
  return;
}

