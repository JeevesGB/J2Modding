// FUN_00b7a640 at 00b7a640

bool __fastcall FUN_00b7a640(int param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  bool bVar2;
  
  if (((*(int *)(param_1 + 0x808) == 0) || (*(int *)(param_1 + 0x804) == 0)) ||
     (hFile = (HANDLE)GetCurrentThreadId(), hFile == (HANDLE)0xffffffff)) {
    bVar2 = false;
  }
  else {
    BVar1 = CancelIo(hFile);
    bVar2 = BVar1 != 0;
    TlsGetValue((DWORD)hFile);
  }
  return bVar2;
}

