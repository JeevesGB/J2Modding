// FUN_008f15b7 at 008f15b7

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_008f15b7(undefined4 param_1,LPCSTR param_2,LPCWSTR param_3,undefined4 param_4)

{
  int iVar1;
  HANDLE hFile;
  DWORD DVar2;
  DWORD local_541c;
  undefined1 local_5418 [20480];
  undefined1 local_418 [520];
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FID_conflict__StringCchCopyW_12(local_418,0x104,&DAT_00ab56f8);
  if (((((-1 < iVar1) && (iVar1 = FUN_008f0d5c(local_418,0,&local_541c), iVar1 != 0)) &&
       (iVar1 = FUN_004d9674(local_210,0x104,L"%s\\Titles",local_418), -1 < iVar1)) &&
      ((iVar1 = FUN_008f0d5c(local_210,0,&local_541c), iVar1 != 0 &&
       (iVar1 = FUN_004d9674(local_210,0x104,L"%s\\Titles\\%08x",local_418,DAT_00ab55ec), -1 < iVar1
       )))) && (iVar1 = FUN_008f0d5c(local_210,0,&local_541c), iVar1 != 0)) {
    iVar1 = lstrcmpiA(param_2,"\\Device\\Harddisk0\\partition0");
    if (iVar1 == 0) {
      iVar1 = FUN_004d9674(param_3,param_4,L"%s\\config.bin",local_210);
      if ((-1 < iVar1) &&
         (hFile = CreateFileW(param_3,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0),
         hFile != (HANDLE)0xffffffff)) {
        DVar2 = GetFileSize(hFile,(LPDWORD)0x0);
        local_541c = 0x5000;
        if (DVar2 != 0x5000) {
          memset(local_5418,0,0x5000);
          DVar2 = SetFilePointer(hFile,0,(PLONG)0x0,0);
          if (DVar2 == 0xffffffff) {
            Ordinal_5251(hFile);
            goto LAB_008f173e;
          }
          WriteFile(hFile,local_5418,0x5000,&local_541c,(LPOVERLAPPED)0x0);
        }
        Ordinal_5251(hFile);
      }
    }
    else {
      iVar1 = lstrcmpiA(param_2,"\\Device\\Harddisk0\\Partition1\\DEVKIT\\xonline.ini");
      if ((iVar1 != 0) && (iVar1 = _strnicmp(param_2,"\\Device\\Harddisk0\\",0x12), iVar1 == 0)) {
        FUN_004d9674(param_3,param_4,L"%s\\%s",local_418,param_2 + 0x12);
      }
    }
  }
LAB_008f173e:
  FUN_0045228a();
  return;
}

