// FUN_00558a4d at 00558a4d

uint FUN_00558a4d(undefined4 param_1,LPCWSTR param_2,HMODULE param_3)

{
  HMODULE pHVar1;
  int iVar2;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar3;
  DWORD DVar4;
  
  pHVar1 = param_3;
  param_3->unused = 0;
  if ((param_2 == (LPCWSTR)0x0) || (*param_2 == L'\0')) {
    return 0x80070057;
  }
  iVar2 = FUN_00558873(param_2,&param_3,&param_2);
  if (iVar2 != 0) {
    hResInfo = FindResourceW(param_3,param_2,L"RT_RCDATA");
    if ((hResInfo == (HRSRC)0x0) ||
       (hResData = LoadResource(param_3,hResInfo), hResData == (HGLOBAL)0x0)) {
      DVar4 = GetLastError();
      if ((int)DVar4 < 1) {
        return DVar4;
      }
      return DVar4 & 0xffff | 0x80070000;
    }
    pvVar3 = LockResource(hResData);
    if (pvVar3 != (LPVOID)0x0) {
      DVar4 = SizeofResource(param_3,hResInfo);
      iVar2 = FUN_00936e15(0x18);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005588d7(param_1,pvVar3,DVar4);
      }
      if (iVar2 != 0) {
        pHVar1->unused = iVar2;
        return 0;
      }
      return 0x8007000e;
    }
  }
  return 0x80004005;
}

