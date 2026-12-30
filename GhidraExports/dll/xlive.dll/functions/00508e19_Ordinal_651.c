// Ordinal_651 at 00508e19

bool Ordinal_651(uint param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  DWORD dwErrCode;
  
                    /* 0x108e19  651   */
  dwErrCode = 0x80004005;
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    SetLastError(0x57);
    return false;
  }
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    SetLastError(0x57);
    return false;
  }
  *param_3 = 0;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  iVar1 = FUN_005088f7(param_1);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x28);
    while ((iVar3 != 0 &&
           (dwErrCode = FUN_00508abc(param_3,param_4,param_2,param_2), dwErrCode != 0))) {
      iVar3 = *(int *)(iVar3 + 0x24);
    }
    param_1 = 0;
    if (dwErrCode != 0) {
      piVar2 = (int *)(iVar1 + 0x2c);
      do {
        if (3 < param_1) break;
        iVar3 = *piVar2;
        while ((iVar3 != 0 &&
               (dwErrCode = FUN_00508abc(param_3,param_4,param_2,param_2), dwErrCode != 0))) {
          iVar3 = *(int *)(iVar3 + 0x24);
        }
        param_1 = param_1 + 1;
        piVar2 = piVar2 + 1;
      } while (dwErrCode != 0);
    }
    FUN_004fe720(iVar1);
    if (-1 < (int)dwErrCode) goto LAB_00508ef2;
  }
  SetLastError(dwErrCode);
LAB_00508ef2:
  return dwErrCode == 0;
}

