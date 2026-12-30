// Ordinal_5256 at 004d513d

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int Ordinal_5256(int *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  
                    /* 0xd513d  5256   */
  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    return 0x57;
  }
  if (param_5 == 0) {
    if (param_4 == (int *)0x0) {
      return 0x57;
    }
  }
  else if (param_4 != (int *)0x0) {
    return 0x57;
  }
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    if ((*param_1 != 0x534e4558) || (piVar2 = param_1, param_1[1] != 0x50)) {
      piVar2 = (int *)0x0;
    }
    if (piVar2 != (int *)0x0) {
      if (param_5 != 0) {
        return 0x32;
      }
      piVar2[6] = param_2;
      piVar2[7] = param_3;
      piVar2[8] = 0;
      iVar1 = FUN_004e81ea(piVar2[3],piVar2[4],piVar2);
      if (iVar1 < 0) {
        if ((iVar1 != -0x7ff8ff16) && (iVar1 = FUN_004d5115(iVar1), iVar1 != 0)) {
          return iVar1;
        }
      }
      else if (piVar2[8] == 0) {
        return 0x12;
      }
      if (param_4 == (int *)0x0) {
        return 0;
      }
      *param_4 = piVar2[8];
      return 0;
    }
  }
  iVar1 = FUN_00538ebc(param_1,0,param_2,param_3,param_4,param_5);
  return iVar1;
}

