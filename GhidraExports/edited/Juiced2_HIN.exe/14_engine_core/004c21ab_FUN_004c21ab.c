// FUN_004c21ab at 004c21ab

undefined4 FUN_004c21ab(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  
  if (((-1 < DAT_007988dc) &&
      (piVar1 = *(int **)(DAT_007a08e8 + 0x39c), DAT_007988dc < piVar1[1] - *piVar1 >> 2)) &&
     (*(int *)(*(int *)(*piVar1 + DAT_007988dc * 4) + 4) != 0)) {
    uVar4 = 0;
    puVar2 = PTR_s_Japan_00772df8;
    while ((puVar2 != (undefined *)0x0 && (uVar4 < 8))) {
      iVar3 = FUN_005702b0((&PTR_s_Japan_00772df8)[uVar4 * 2]);
      if (iVar3 == 0) {
        return (&DAT_00772dfc)[uVar4 * 2];
      }
      uVar4 = uVar4 + 1;
      puVar2 = (&PTR_s_Japan_00772df8)[uVar4 * 2];
    }
  }
  FUN_004320d2();
  return 0;
}

