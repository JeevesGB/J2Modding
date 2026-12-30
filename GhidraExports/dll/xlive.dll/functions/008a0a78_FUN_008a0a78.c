// FUN_008a0a78 at 008a0a78

bool FUN_008a0a78(LPCSTR param_1)

{
  DWORD dwLen;
  LPCVOID lpData;
  BOOL BVar1;
  int iVar2;
  uint local_c;
  DWORD local_8;
  
  iVar2 = 0;
  dwLen = GetFileVersionInfoSizeA(param_1,&local_8);
  if (dwLen == 0) {
    iVar2 = 0x4008;
    goto LAB_008a0b0b;
  }
  lpData = (LPCVOID)FUN_00543191(dwLen);
  if (lpData == (LPCVOID)0x0) {
    iVar2 = 0x4001;
    goto LAB_008a0b0b;
  }
  BVar1 = GetFileVersionInfoA(param_1,local_8,dwLen,lpData);
  if (BVar1 == 0) {
LAB_008a0af1:
    iVar2 = 0x4008;
  }
  else {
    param_1 = (LPCSTR)0x0;
    BVar1 = VerQueryValueA(lpData,"\\",&param_1,&local_c);
    if ((BVar1 == 0) || (param_1 == (LPCSTR)0x0)) goto LAB_008a0af1;
    if ((*(uint *)(param_1 + 8) < 0x30000) ||
       ((*(uint *)(param_1 + 8) == 0x30000 && (*(uint *)(param_1 + 0xc) < 0xd0000)))) {
      iVar2 = 4;
    }
  }
  FUN_005431b5(lpData);
LAB_008a0b0b:
  return iVar2 == 0;
}

