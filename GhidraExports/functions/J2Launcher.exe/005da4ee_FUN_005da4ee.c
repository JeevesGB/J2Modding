// FUN_005da4ee at 005da4ee

undefined4 FUN_005da4ee(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_00a11d30;
  do {
    if ((&DAT_00ae96a4)[iVar2 * 2] == 1) {
      (&PTR_DAT_00ae96a0)[iVar2 * 2] = puVar3;
      puVar3 = puVar3 + 0x18;
      iVar1 = ___crtInitCritSecAndSpinCount((&PTR_DAT_00ae96a0)[iVar2 * 2],4000);
      if (iVar1 == 0) {
        (&PTR_DAT_00ae96a0)[iVar2 * 2] = (undefined *)0x0;
        return 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  return 1;
}

