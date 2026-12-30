// FUN_0040a6eb at 0040a6eb

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0040a6eb(void)

{
  uint _Size;
  LPWSTR cchWideChar;
  int cchSrc;
  BOOL BVar1;
  LPWSTR unaff_EBX;
  LPWSTR lpWideCharStr;
  int unaff_EBP;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + 0x18) = *(undefined4 *)(*unaff_EDI + 4);
  cchWideChar = (LPWSTR)MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x18),
                                            (uint)(*(LPWSTR *)(unaff_EBP + 0x20) != unaff_EBX) * 8 +
                                            1,*(LPCSTR *)(unaff_EBP + 0xc),
                                            *(int *)(unaff_EBP + 0x10),unaff_EBX,(int)unaff_EBX);
  if (cchWideChar == unaff_EBX) goto LAB_0040a816;
  lpWideCharStr = unaff_EBX;
  if (((int)unaff_EBX < (int)cchWideChar) && (cchWideChar < (LPWSTR)0x7ffffff1)) {
    _Size = (int)cchWideChar * 2 + 8;
    if (_Size < 0x401) {
      lpWideCharStr = (LPWSTR)register0x00000010;
      if ((LPWSTR)&stack0x00000000 != unaff_EBX) {
LAB_0040a759:
        lpWideCharStr = (LPWSTR)((int)register0x00000010 + 8);
      }
    }
    else {
      register0x00000010 = _malloc(_Size);
      lpWideCharStr = (LPWSTR)register0x00000010;
      if ((LPWSTR)register0x00000010 != unaff_EBX) {
        *(WCHAR *)((int)register0x00000010 + 0) = L'\xdddd';
        *(WCHAR *)((int)register0x00000010 + 2) = L'\0';
        goto LAB_0040a759;
      }
    }
  }
  if (lpWideCharStr != (LPCWSTR)0x0) {
    FUN_004039c0(lpWideCharStr,0,(int)cchWideChar * 2);
    cchSrc = MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x18),1,*(LPCSTR *)(unaff_EBP + 0xc),
                                 *(int *)(unaff_EBP + 0x10),lpWideCharStr,(int)cchWideChar);
    if (cchSrc != 0) {
      BVar1 = GetStringTypeW(*(DWORD *)(unaff_EBP + 8),lpWideCharStr,cchSrc,
                             *(LPWORD *)(unaff_EBP + 0x14));
      *(BOOL *)(unaff_EBP + -8) = BVar1;
    }
    FUN_00409bb2(lpWideCharStr);
  }
LAB_0040a816:
  *(undefined4 *)(unaff_EBP + -0xc) = 0x40a826;
  FUN_00403596();
  return;
}

