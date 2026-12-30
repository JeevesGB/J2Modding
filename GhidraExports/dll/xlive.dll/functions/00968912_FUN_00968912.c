// FUN_00968912 at 00968912

LPSTR FUN_00968912(LPCWSTR param_1,int param_2)

{
  int iVar1;
  LPSTR lpMultiByteStr;
  
  iVar1 = WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((iVar1 != 0) && (lpMultiByteStr = (LPSTR)FUN_00936e15(iVar1), lpMultiByteStr != (LPSTR)0x0)) {
    iVar1 = WideCharToMultiByte(0,0,param_1,param_2,lpMultiByteStr,iVar1,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 != 0) {
      lpMultiByteStr[iVar1 + -1] = '\0';
      return lpMultiByteStr;
    }
    FUN_00936e40(lpMultiByteStr);
  }
  return (LPSTR)0x0;
}

