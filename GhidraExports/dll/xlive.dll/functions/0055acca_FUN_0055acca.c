// FUN_0055acca at 0055acca

int FUN_0055acca(LPCWSTR param_1,undefined4 *param_2)

{
  LPCWSTR pWVar1;
  int iVar2;
  LPWSTR pWVar3;
  undefined4 uVar4;
  int iVar5;
  
  pWVar1 = param_1;
  iVar5 = 0;
  if ((char)*param_1 == '\0') {
    param_1 = (LPCWSTR)0x0;
    iVar5 = FUN_00975c91(pWVar1);
    if (iVar5 == 0) {
      uVar4 = FUN_00975c74();
      *param_2 = uVar4;
    }
    FUN_00975c7a();
    return iVar5;
  }
  iVar2 = FUN_0097518d(param_1,&param_1);
  if (iVar2 < 0) {
    return iVar2;
  }
  pWVar3 = StrStrW(param_1,L"\\??\\");
  if (pWVar3 == (LPWSTR)0x0) {
    pWVar3 = StrStrW(param_1,L"\\System??\\");
    if (pWVar3 == (LPWSTR)0x0) goto LAB_0055ad29;
    if (pWVar3 == param_1) {
      iVar5 = 10;
      goto LAB_0055ad29;
    }
  }
  else if (pWVar3 == param_1) {
    iVar5 = 4;
    goto LAB_0055ad29;
  }
  iVar2 = -0x7fff0001;
LAB_0055ad29:
  if (-1 < iVar2) {
    if (param_1[iVar5] == L'\\') {
      iVar5 = iVar5 + 1;
    }
    iVar2 = FUN_009751a6(param_1 + iVar5,param_2);
  }
  if (param_1 != (LPWSTR)0x0) {
    FUN_005431b5(param_1);
  }
  return iVar2;
}

