// FUN_00648b50 at 00648b50

undefined4 FUN_00648b50(void)

{
  HANDLE pvVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  LPCSTR local_150 [4];
  _WIN32_FIND_DATAA local_140;
  
  FUN_0040c924(local_150);
  FUN_0040c5ba("*");
  pvVar1 = FindFirstFileA(local_150[0],&local_140);
  *unaff_ESI = pvVar1;
  if (pvVar1 != (HANDLE)0xffffffff) {
    iVar2 = 1;
    do {
      if (local_140.cFileName[0] != '.') {
        if (iVar2 != 0) {
          FUN_0040c974(local_140.cFileName);
          FUN_0040c974(local_140.cFileName);
          if (local_150[0] != (LPCSTR)0x0) {
            FUN_0056e3b0((int)local_150[0]);
          }
          return 1;
        }
        break;
      }
      iVar2 = FindNextFileA((HANDLE)*unaff_ESI,&local_140);
    } while (iVar2 != 0);
  }
  if (local_150[0] != (LPCSTR)0x0) {
    FUN_0056e3b0((int)local_150[0]);
  }
  return 0;
}

