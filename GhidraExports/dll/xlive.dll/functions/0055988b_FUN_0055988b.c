// FUN_0055988b at 0055988b

uint FUN_0055988b(LPWSTR param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  BOOL BVar4;
  
  puVar1 = param_3;
  if (param_2 == 0x11) {
    uVar2 = FUN_004d9674((int)param_3 + 0x12,0x104,L"%s%s",param_1,*param_3);
    if ((int)uVar2 < 0) {
      SetLastError(uVar2 & 0xffff);
    }
    else {
      iVar3 = FUN_0097503b(&param_1,L"%s%s",param_1,*puVar1);
      if (-1 < iVar3) {
        BVar4 = PathRemoveFileSpecW(param_1);
        if (BVar4 == 0) {
          uVar2 = 0;
        }
        else {
          iVar3 = FUN_005497fe(param_1);
          uVar2 = (uint)(-1 < iVar3);
        }
        if (param_1 == (LPWSTR)0x0) {
          return uVar2;
        }
        FUN_005431b5(param_1);
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if ((param_2 == 0x13) && (param_3[2] != 0)) {
      uVar2 = param_3[2];
    }
  }
  return uVar2;
}

