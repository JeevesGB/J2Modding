// FUN_00570cc0 at 00570cc0

bool FUN_00570cc0(void)

{
  DWORD DVar1;
  HANDLE unaff_ESI;
  
  DVar1 = GetLastError();
  if (DVar1 == 0xb7) {
    CloseHandle(unaff_ESI);
    return true;
  }
  return unaff_ESI == (HANDLE)0x0;
}

