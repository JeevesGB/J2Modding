// FUN_0054de31 at 0054de31

DWORD FUN_0054de31(HANDLE param_1,undefined4 *param_2)

{
  HANDLE hSourceProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  DWORD DVar3;
  HANDLE local_8;
  
  local_8 = (HANDLE)0xffffffff;
  hSourceProcessHandle = GetCurrentProcess();
  DVar3 = 0;
  if ((hSourceProcessHandle == (HANDLE)0x0) ||
     (BVar1 = DuplicateHandle(hSourceProcessHandle,param_1,hSourceProcessHandle,&local_8,2,1,0),
     BVar1 != 0)) {
    DVar3 = GetLastError();
    if (0 < (int)DVar3) {
      DVar3 = DVar3 & 0xffff | 0x80070000;
    }
  }
  else {
    DVar2 = SetFilePointer(local_8,0,(PLONG)0x0,0);
    if (DVar2 == 0xffffffff) {
      DVar3 = GetLastError();
      if (0 < (int)DVar3) {
        DVar3 = DVar3 & 0xffff | 0x80070000;
      }
      Ordinal_5251(local_8);
    }
    else {
      *param_2 = local_8;
    }
  }
  return DVar3;
}

