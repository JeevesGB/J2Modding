// FUN_004ea9d2 at 004ea9d2

void FUN_004ea9d2(HDSKSPC param_1,undefined4 param_2)

{
  int iVar1;
  BOOL BVar2;
  LPWSTR pWVar3;
  ULARGE_INTEGER local_220;
  int local_218;
  int local_214;
  WCHAR local_210;
  short local_20e;
  short local_20c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FID_conflict__StringCchCopyW_12(&local_210,0x104,param_2);
  if (-1 < iVar1) {
    BVar2 = PathStripToRootW(&local_210);
    if (BVar2 == 0) {
      iVar1 = -0x7ff8ff5f;
    }
    if (-1 < iVar1) {
      StringCchLengthW(&local_210,0x104,&local_220.s.HighPart);
      if (((local_220.s.HighPart == 3) && (local_20e == 0x3a)) &&
         ((local_20c == 0x5c || (local_20c == 0x2f)))) {
        local_20c = 0;
      }
      SetLastError(0);
      BVar2 = SetupQuerySpaceRequiredOnDriveW
                        (param_1,&local_210,(LONGLONG *)&local_218,(PVOID)0x0,0);
      if (BVar2 == 0) {
        GetLastError();
      }
      else if ((-1 < local_214) &&
              (((0 < local_214 || (local_218 != 0)) &&
               (pWVar3 = PathAddBackslashW(&local_210), pWVar3 != (LPWSTR)0x0)))) {
        SetLastError(0);
        BVar2 = GetDiskFreeSpaceExW(&local_210,&local_220,(PULARGE_INTEGER)0x0,(PULARGE_INTEGER)0x0)
        ;
        if (BVar2 == 0) {
          GetLastError();
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

