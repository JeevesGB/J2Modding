// FUN_0055d903 at 0055d903

void FUN_0055d903(LPCWSTR param_1,undefined4 param_2,LPVOID param_3,LPCWSTR param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  HANDLE hFile;
  BOOL BVar2;
  
  puVar1 = param_5;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  hFile = CreateFileW(param_1,0x80000100,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    param_5 = (undefined4 *)GetLastError();
  }
  else {
    param_1 = (LPCWSTR)0x0;
    BVar2 = ReadFile(hFile,param_3,(DWORD)param_4,(LPDWORD)&param_1,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      param_5 = (undefined4 *)GetLastError();
    }
    else {
      param_5 = (undefined4 *)0x0;
      if (puVar1 == (undefined4 *)0x0) {
        if (param_1 != param_4) {
          param_5 = (undefined4 *)0xc0000011;
        }
      }
      else {
        *puVar1 = param_1;
      }
    }
    FUN_0055d601(hFile,0);
    Ordinal_5251(hFile);
  }
  FUN_005477a1(param_5);
  return;
}

