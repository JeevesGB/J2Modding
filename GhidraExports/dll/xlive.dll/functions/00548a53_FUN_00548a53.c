// FUN_00548a53 at 00548a53

void FUN_00548a53(short param_1,LPCVOID param_2)

{
  int iVar1;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_1 == 2) && (iVar1 = FUN_009755bd(local_10c), -1 < iVar1)) {
    SHSetValueA((HKEY)0x80000001,local_10c,"XUIDCount",4,param_2,4);
  }
  FUN_0045228a();
  return;
}

