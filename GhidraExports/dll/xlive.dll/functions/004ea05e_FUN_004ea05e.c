// FUN_004ea05e at 004ea05e

void FUN_004ea05e(void)

{
  int iVar1;
  HANDLE hEvent;
  LPCWSTR local_8;
  
  local_8 = (LPCWSTR)0x0;
  iVar1 = FUN_004fc65b(&local_8);
  if (-1 < iVar1) {
    SetLastError(0);
    hEvent = OpenEventW(2,0,local_8);
    if (hEvent == (HANDLE)0x0) {
      GetLastError();
    }
    else {
      SetEvent(hEvent);
    }
    if (local_8 != (LPCWSTR)0x0) {
      FUN_005431b5(local_8);
    }
    if (hEvent != (HANDLE)0x0) {
      Ordinal_5251(hEvent);
    }
  }
  return;
}

