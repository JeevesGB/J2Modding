// FUN_00968c7d at 00968c7d

DWORD FUN_00968c7d(undefined4 param_1,short *param_2,HMODULE param_3)

{
  HMODULE pHVar1;
  int iVar2;
  DWORD DVar3;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar4;
  
  pHVar1 = param_3;
  param_3->unused = 0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    DVar3 = 0x80300012;
  }
  else {
    iVar2 = FUN_00968973(param_2,&param_3,&param_2);
    if (iVar2 == 0) {
      DVar3 = 0x80004005;
    }
    else {
      hResInfo = FindResourceA(param_3,(LPCSTR)param_2,(LPCSTR)0xa);
      FUN_00936e40(param_2);
      if ((hResInfo != (HRSRC)0x0) &&
         (hResData = LoadResource(param_3,hResInfo), hResData != (HGLOBAL)0x0)) {
        pvVar4 = LockResource(hResData);
        DVar3 = SizeofResource(param_3,hResInfo);
        iVar2 = FUN_00936e15(0x18);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00968b00(param_1,pvVar4,DVar3);
        }
        if (iVar2 == 0) {
          return 0x8007000e;
        }
        pHVar1->unused = iVar2;
        return 0;
      }
      DVar3 = GetLastError();
      if (0 < (int)DVar3) {
        DVar3 = DVar3 & 0xffff | 0x80070000;
      }
    }
  }
  return DVar3;
}

