// FUN_004d1bc6 at 004d1bc6

void FUN_004d1bc6(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int unaff_EDI;
  ulonglong uVar5;
  int local_28 [4];
  int local_18 [5];
  
  uVar4 = 0;
  if (*(int *)(unaff_EDI + 0x194) - *(int *)(unaff_EDI + 400) >> 2 != 0) {
    do {
      iVar1 = FUN_00553e50(unaff_EDI);
      uVar5 = FUN_006bc496();
      if ((int)uVar5 == 0) {
        iVar2 = FUN_0056a1a0((char *)(iVar1 + 0x110),0);
        iVar1 = *(int *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x37c
                        );
        if (iVar1 == 0) {
          pcVar3 = __strlwr(*(char **)(iVar2 + 0x4c));
          FUN_0040c570(pcVar3);
          FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_28);
          FUN_004d1cfd(iVar2);
          iVar1 = local_28[0];
        }
        else {
          if (iVar1 != 1) goto LAB_004d1cdd;
          pcVar3 = __strlwr(*(char **)(iVar2 + 0x4c));
          FUN_0040c570(pcVar3);
          FUN_004dfd37(*(int **)(DAT_007a08e8 + 0x358),(char *)local_18);
          FUN_004d1cfd(iVar2);
          iVar1 = local_18[0];
        }
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
      }
      else {
        FUN_004320d2();
      }
LAB_004d1cdd:
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(unaff_EDI + 0x194) - *(int *)(unaff_EDI + 400) >> 2));
  }
  return;
}

