// FUN_004f7992 at 004f7992

int FUN_004f7992(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  char *pcVar6;
  
  if (*(int *)(DAT_007a08e8 + 0x418) != 1) {
    return 0;
  }
  iVar1 = FUN_00516b31(-1);
  iVar3 = DAT_007992a8;
  iVar5 = 0;
  if (*(int *)(iVar1 + 0x960) != 0) {
    return 0;
  }
  pcVar6 = *(char **)(DAT_007992a8 + 0x48);
  if (pcVar6 == (char *)0x0) {
    return 0;
  }
  if (*(int *)(pcVar6 + 0x28) != 1) {
    return 0;
  }
  iVar1 = *(int *)(DAT_007992a8 + 0x14);
  if (iVar1 == 0) {
    if ((*(int *)(DAT_007992a8 + 0x18) == 9) || (*(int *)(DAT_007992a8 + 0x18) == 8)) {
      iVar4 = (int)*(float *)(DAT_007992b4 + 0xc);
      if (*(int *)(*(int *)(*(int *)((int)DAT_007992a4 + 0x34) + 0x278) + 0x7c) <= iVar4) {
        return 0;
      }
      if (*(int *)(pcVar6 + 0x28) == 2) {
        return 0;
      }
      goto LAB_004f7a63;
    }
    pcVar6 = (char *)(DAT_007992b4 + 0x144);
    do {
      if (*(int *)(pcVar6 + -4) != 0) {
        iVar2 = FUN_004f6235(DAT_007992a4,0);
        iVar4 = (int)*pcVar6;
        if (iVar4 == *(int *)(iVar2 + 4)) goto LAB_004f7adc;
      }
      iVar5 = iVar5 + 1;
      pcVar6 = pcVar6 + 0x24;
    } while (iVar5 < 3);
  }
  if (iVar1 != 1) {
LAB_004f7a94:
    if ((iVar1 == 2) && (*(int *)(iVar3 + 0x136c) == *(int *)(iVar3 + 0x1370) + -1)) {
      iVar1 = 0;
      pcVar6 = (char *)(DAT_007992b4 + 0x144);
      do {
        if (*(int *)(pcVar6 + -4) != 0) {
          iVar5 = FUN_004f6235(DAT_007992a4,0);
          iVar4 = (int)*pcVar6;
          if (iVar4 == *(int *)(iVar5 + 4)) goto LAB_004f7adc;
        }
        iVar1 = iVar1 + 1;
        pcVar6 = pcVar6 + 0x24;
      } while (iVar1 < 2);
    }
    return 0;
  }
  if (*(int *)(iVar3 + 0x136c) != *(int *)(iVar3 + 0x1370) + -1) {
    return 0;
  }
  iVar5 = FUN_004f6235(DAT_007992a4,0);
  iVar5 = FUN_004f6d2f(iVar5);
  if (2 < iVar5) goto LAB_004f7a94;
  pcVar6 = *(char **)(iVar3 + 0x48);
  iVar3 = *(int *)(pcVar6 + 0x28);
  iVar4 = extraout_ECX;
joined_r0x004f7ae3:
  if (iVar3 == 2) {
    return 0;
  }
LAB_004f7a63:
  iVar3 = FUN_0051b3a6(iVar4,pcVar6);
  return iVar3;
LAB_004f7adc:
  pcVar6 = *(char **)(iVar3 + 0x48);
  iVar3 = *(int *)(pcVar6 + 0x28);
  goto joined_r0x004f7ae3;
}

