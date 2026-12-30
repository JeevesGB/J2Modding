// FUN_004db752 at 004db752

int __fastcall FUN_004db752(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  iVar1 = 4;
  bVar4 = true;
  piVar2 = param_1 + 0x1f;
  piVar3 = &DAT_004522cc;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *piVar2 == *piVar3;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    iVar1 = -0x7787ff88;
  }
  else {
    iVar1 = FUN_00543191(4);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004dc486();
    }
    param_1[0x10] = iVar1;
    if (iVar1 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_004dc4a2(param_1[0x1f],param_1[0x20],param_1[0x21],param_1[0x22],param_1[0x1b]);
      if (((iVar1 != 0) || (iVar1 = FUN_004dc507(param_1 + 0xf), iVar1 != 0)) ||
         (iVar1 = FUN_004ded3c(param_1[0x23]), iVar1 != 0)) goto LAB_004db802;
      if ((*(char *)(param_1 + 0x1e) != '\0') && (param_1[0x1d] != 0)) {
        FUN_004defe8(param_1[0x1d],*param_1);
      }
      iVar1 = FUN_004dec96();
    }
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_004db802:
  FUN_004db6d0();
  return iVar1;
}

