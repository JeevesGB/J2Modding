// FUN_004b3379 at 004b3379

void FUN_004b3379(void)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int extraout_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_28 [4];
  int local_18 [5];
  
  piVar1 = *(int **)(DAT_007a08e8 + 0x80);
  FUN_0056a1a0("TITLE",0);
  FUN_0040c436(local_18);
  FUN_005649e0();
  iVar2 = FUN_0056a1a0("MENU",0);
  if (iVar2 != 0) {
    FUN_00554130(iVar2);
    iVar5 = *piVar1;
    iVar4 = 3;
    if (0xc < (int)(piVar1[1] - iVar5 & 0xfffffffcU)) {
      do {
        if (*(int *)(iVar5 + iVar4 * 4) != 0) {
          FUN_00462bb4();
          FUN_0040c3eb(local_28);
          iVar6 = -1;
          iVar5 = 0;
          pcVar3 = FUN_00462b88();
          FUN_00554d50(iVar2,"mainmenu_buttongreen_off",(char *)0x0,extraout_ECX,(float)iVar4,pcVar3
                       ,iVar5,iVar6);
          if (local_28[0] != 0) {
            FUN_0056e3b0(local_28[0]);
          }
        }
        iVar5 = *piVar1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < piVar1[1] - iVar5 >> 2);
    }
  }
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return;
}

