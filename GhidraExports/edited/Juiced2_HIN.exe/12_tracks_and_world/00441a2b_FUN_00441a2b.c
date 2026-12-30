// FUN_00441a2b at 00441a2b

void FUN_00441a2b(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  pcVar4 = "SCORE_HEADER";
  FUN_00408cd6();
  FUN_0040119c();
  iVar5 = FUN_0056a1a0(pcVar4,iVar5);
  iVar6 = 0;
  pcVar4 = "PLAYED_HEADER";
  FUN_00408cd6();
  FUN_0040119c();
  iVar6 = FUN_0056a1a0(pcVar4,iVar6);
  FUN_00554130(*(int *)(param_1 + 0x14));
  FUN_00555530(0);
  iVar1 = FUN_00555d30();
  iVar1 = __stricmp((char *)(iVar1 + 0x110),"laps_c");
  if (iVar1 == 0) {
    piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10);
    iVar1 = 0;
    if (0 < (int)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x14) - *piVar2 & 0xfffffffcU)) {
      do {
        iVar3 = *(int *)(*piVar2 + iVar1 * 4);
        if ((*(int *)(iVar3 + 0x1c) == 0) &&
           (iVar3 = __stricmp(*(char **)(iVar3 + 4),"FlatWorld"), iVar3 != 0)) {
          FUN_00554560(*(int *)(param_1 + 0x14),(float)iVar1,(char *)0x0);
        }
        piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x14) - *piVar2 >> 2);
    }
LAB_00441b27:
    FUN_00564870(iVar5,-1);
  }
  else {
    iVar1 = FUN_00555d30();
    iVar1 = __stricmp((char *)(iVar1 + 0x110),"laps_d");
    if (iVar1 == 0) {
      piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10);
      iVar1 = 0;
      if (0 < (int)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x14) - *piVar2 & 0xfffffffcU)) {
        do {
          if (*(int *)(*(int *)(*piVar2 + iVar1 * 4) + 0x1c) == 1) {
            FUN_00554560(*(int *)(param_1 + 0x14),(float)iVar1,(char *)0x0);
          }
          piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10);
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x14) - *piVar2 >> 2);
      }
      goto LAB_00441b27;
    }
    iVar1 = FUN_00555d30();
    iVar1 = __stricmp((char *)(iVar1 + 0x110),"circuit");
    if (iVar1 != 0) {
      iVar1 = FUN_00555d30();
      iVar1 = __stricmp((char *)(iVar1 + 0x110),"drift");
      if (iVar1 != 0) {
        iVar1 = FUN_00555d30();
        iVar1 = __stricmp((char *)(iVar1 + 0x110),"gambled");
        if (iVar1 != 0) {
          iVar1 = FUN_00555d30();
          iVar1 = __stricmp((char *)(iVar1 + 0x110),"winnings");
          if (iVar1 != 0) {
            iVar1 = FUN_00555d30();
            iVar1 = __stricmp((char *)(iVar1 + 0x110),(char *)&PTR_DAT_00718aa0);
            if (iVar1 != 0) {
              iVar1 = FUN_00555d30();
              iVar1 = __stricmp((char *)(iVar1 + 0x110),"cheer");
              if (iVar1 != 0) goto LAB_00441cd7;
            }
          }
        }
        goto LAB_00441b27;
      }
    }
    FUN_00564870(iVar5,-1);
  }
  FUN_0047f22c(iVar6 + 0x5c);
LAB_00441cd7:
  FUN_00441ce5();
  return;
}

