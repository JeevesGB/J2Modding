// FUN_0086ba4a at 0086ba4a

int FUN_0086ba4a(uint *param_1)

{
  DWORD dwLen;
  LPCVOID lpData;
  BOOL BVar1;
  uint local_1c;
  DWORD local_18;
  LPVOID local_14;
  int *local_10;
  LPCWSTR local_c;
  int local_8;
  
  *param_1 = 0;
  local_10 = (int *)0x0;
  local_8 = CoCreateInstance((IID *)&DAT_004522ec,(LPUNKNOWN)0x0,0x15,(IID *)&DAT_004522dc,&local_10
                            );
  if (local_8 < 0) {
    return local_8;
  }
  local_c = (LPCWSTR)0x0;
  local_8 = (**(code **)(*local_10 + 0x98))(local_10,&local_c);
  if (local_8 < 0) goto LAB_0086bb4d;
  local_18 = 0;
  dwLen = GetFileVersionInfoSizeW(local_c,&local_18);
  if (dwLen == 0) {
    local_8 = -0x7fffbffb;
  }
  else {
    lpData = (LPCVOID)FUN_00543191(dwLen);
    if (lpData == (LPCVOID)0x0) {
      local_8 = -0x7ff8fff2;
    }
    else {
      BVar1 = GetFileVersionInfoW(local_c,0,dwLen,lpData);
      if (BVar1 == 0) {
LAB_0086bb22:
        local_8 = -0x7fffbffb;
      }
      else {
        local_14 = (LPVOID)0x0;
        local_1c = 0;
        BVar1 = VerQueryValueW(lpData,L"\\",&local_14,&local_1c);
        if (BVar1 == 0) goto LAB_0086bb22;
        *param_1 = ((*(ushort *)((int)local_14 + 8) & 0xf |
                    (uint)*(ushort *)((int)local_14 + 10) << 4) << 0x10 |
                   (uint)*(ushort *)((int)local_14 + 0xe)) << 8 |
                   *(ushort *)((int)local_14 + 0xc) & 0xff;
      }
      FUN_005431b5(lpData);
    }
  }
  SysFreeString(local_c);
LAB_0086bb4d:
  (**(code **)(*local_10 + 8))(local_10);
  return local_8;
}

