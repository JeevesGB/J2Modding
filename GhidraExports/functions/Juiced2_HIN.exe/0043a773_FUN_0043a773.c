// FUN_0043a773 at 0043a773

undefined4 FUN_0043a773(void)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = 0;
  if ((*(int *)(unaff_ESI + 0x20) == 0) &&
     (piVar2 = *(int **)(DAT_007a08e8 + 0x18), 0 < (int)(piVar2[7] - piVar2[6] & 0xfffffffcU))) {
    do {
      iVar1 = (**(code **)(*piVar2 + 0x44))(iVar3);
      piVar2 = *(int **)(DAT_007a08e8 + 0x18);
      if (iVar1 != 0) {
        FUN_00401917(*(uint **)(*(int *)(DAT_007a08e8 + 0x3f0) + piVar2[0xb] * 4));
        *(undefined4 *)(unaff_ESI + 0x20) = 1;
        *(undefined4 *)(unaff_ESI + 0x24) = 1;
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < piVar2[7] - piVar2[6] >> 2);
  }
  return 0;
}

