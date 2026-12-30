// FUN_009751a6 at 009751a6

DWORD FUN_009751a6(STRSAFE_PCNZWCH param_1,undefined4 *param_2)

{
  DWORD DVar1;
  LPSTR lpMultiByteStr;
  int iVar2;
  size_t local_8;
  
  DVar1 = StringCchLengthW(param_1,0x7fffffff,&local_8);
  if (-1 < (int)DVar1) {
    iVar2 = local_8 * 2 + 1;
    lpMultiByteStr = (LPSTR)FUN_00543191(iVar2);
    if (lpMultiByteStr == (LPSTR)0x0) {
      DVar1 = 0x8007000e;
    }
    else {
      iVar2 = WideCharToMultiByte(0xfde9,0,param_1,-1,lpMultiByteStr,iVar2,(LPCSTR)0x0,(LPBOOL)0x0);
      if (iVar2 == 0) {
        DVar1 = GetLastError();
        if (0 < (int)DVar1) {
          DVar1 = DVar1 & 0xffff | 0x80070000;
        }
      }
      else {
        *param_2 = lpMultiByteStr;
        DVar1 = 0;
      }
    }
  }
  return DVar1;
}

