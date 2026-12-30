// FUN_009c9725 at 009c9725

undefined4 FUN_009c9725(undefined4 *param_1,LPCWSTR param_2,UINT param_3)

{
  int cbMultiByte;
  LPSTR lpMultiByteStr;
  int iVar1;
  undefined4 local_8;
  
  if ((param_2 == (LPCWSTR)0x0) || (param_1 == (undefined4 *)0x0)) {
    local_8 = 0x80070057;
  }
  else {
    local_8 = 0;
    cbMultiByte = WideCharToMultiByte(param_3,0,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    lpMultiByteStr = (LPSTR)FUN_00543191(cbMultiByte + 1);
    if (lpMultiByteStr == (LPSTR)0x0) {
      local_8 = 0x8007000e;
    }
    else {
      iVar1 = WideCharToMultiByte(param_3,0,param_2,-1,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if (iVar1 == 0) {
        FUN_005431b5(lpMultiByteStr);
        local_8 = 0x80004005;
      }
      else {
        lpMultiByteStr[cbMultiByte] = '\0';
        *param_1 = lpMultiByteStr;
      }
    }
  }
  return local_8;
}

