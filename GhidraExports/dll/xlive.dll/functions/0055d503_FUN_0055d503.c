// FUN_0055d503 at 0055d503

DWORD FUN_0055d503(LPCWSTR param_1,undefined4 param_2,DWORD *param_3)

{
  HANDLE pvVar1;
  BOOL BVar2;
  DWORD DVar3;
  DWORD local_8;
  
  DVar3 = 0;
  local_8 = 0;
  if (param_3 != (DWORD *)0x0) {
    pvVar1 = CreateFileW(param_1,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (pvVar1 == (HANDLE)0xffffffff) {
      GetFileSize((HANDLE)0xffffffff,&local_8);
      Ordinal_5251(0xffffffff);
    }
  }
  BVar2 = DeleteFileW(param_1);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
  }
  else if (param_3 != (DWORD *)0x0) {
    *param_3 = local_8;
  }
  return DVar3;
}

