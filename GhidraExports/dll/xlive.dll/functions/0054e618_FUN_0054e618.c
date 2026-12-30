// FUN_0054e618 at 0054e618

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054e618(void)

{
  int iVar1;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(&DAT_00a6fcf8,0,0x1360);
  _DAT_00a6ff40 = 0xffffffff;
  _DAT_00a6ff4c = 0;
  DAT_00a6ff38 = 1;
  DAT_00a6ff3c = 1;
  DAT_00a6ff44 = 3;
  DAT_00a6ff50._0_1_ = 'S';
  DAT_00a6ff50._1_1_ = 'e';
  DAT_00a6ff50._2_1_ = 'r';
  DAT_00a6ff50._3_1_ = 'i';
  DAT_00a6ff54._0_1_ = 'a';
  DAT_00a6ff54._1_1_ = 'l';
  DAT_00a6ff54._2_1_ = 'N';
  DAT_00a6ff54._3_1_ = 'u';
  DAT_00a6ff58._0_1_ = 'm';
  DAT_00a6ff58._1_1_ = 'b';
  DAT_00a6ff58._2_1_ = 'e';
  DAT_00a6ff58._3_1_ = 'r';
  DAT_00a6ff5c = '\0';
  FID_conflict__StringCchCopyW_12(&DAT_00a6ff00,0x1b,L"Friendly HDD name");
  iVar1 = FUN_00975548(local_210);
  if (-1 < iVar1) {
    iVar1 = _StringCchCatA_12(local_210,0x104,&DAT_00405c90);
    if (-1 < iVar1) {
      SetLastError(0);
      iVar1 = WideCharToMultiByte(0xfde9,0,local_210,-1,&DAT_00a6fcf8,0x208,(LPCSTR)0x0,(LPBOOL)0x0)
      ;
      if (iVar1 == 0) {
        GetLastError();
      }
    }
  }
  FUN_0045228a();
  return;
}

