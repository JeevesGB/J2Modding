// FUN_004d72cc at 004d72cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d72cc(int *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  ulonglong uVar4;
  float fVar5;
  undefined4 uVar6;
  int local_14 [4];
  
  iVar3 = *param_1;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x160) != 0)) {
    pcVar1 = __strlwr(*(char **)(iVar3 + 0x4c));
    FUN_0040c570(pcVar1);
    piVar2 = (int *)FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_14);
    iVar3 = *piVar2;
    if (local_14[0] != 0) {
      FUN_0056e3b0(local_14[0]);
    }
    if ((iVar3 == 1) || (iVar3 == 2)) {
      FUN_004d1876();
      iVar3 = FUN_004d0353();
      if (*(int *)(iVar3 + 0x234) == 0) {
        FUN_0040c570(pcVar1);
        fVar5 = *(float *)(*param_1 + 0x14c);
        FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_14);
      }
      else {
        FUN_004d1876();
        iVar3 = FUN_004d0353();
        if (*(int *)(iVar3 + 0x234) != 1) goto LAB_004d73dc;
        FUN_0040c570(pcVar1);
        fVar5 = *(float *)(*param_1 + 0x14c);
        FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_14);
      }
      iVar3 = FUN_004d1876();
      FUN_004d19ce(iVar3,fVar5);
      if (local_14[0] != 0) {
        FUN_0056e3b0(local_14[0]);
      }
    }
  }
LAB_004d73dc:
  if ((param_3 == 1) || (param_3 == 2)) {
    FUN_004d74f7(param_1);
    iVar3 = FUN_00555d30();
    uVar4 = FUN_006bc496();
    if ((int)uVar4 == 0) {
      iVar3 = FUN_0056a1a0((char *)(iVar3 + 0x110),0);
      *param_1 = iVar3;
      *(undefined4 *)(iVar3 + 0x160) = 1;
    }
    else if ((int)uVar4 == 1) {
      iVar3 = FUN_0056a1a0((char *)(iVar3 + 0x110),0);
      param_1[1] = iVar3;
      *(uint *)(iVar3 + 0x154) = *(uint *)(iVar3 + 0x154) | 0x400;
    }
LAB_004d7468:
    uVar6 = 0xb;
  }
  else {
    if (param_3 == 5) {
      uVar6 = 0xc;
    }
    else {
      if (param_3 != 0xc) goto LAB_004d7468;
      _DAT_00772c0c = 2;
      uVar6 = 4;
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  return uVar6;
}

