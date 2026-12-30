// FUN_0040122c at 0040122c

void FUN_0040122c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  
  uVar2 = *(int *)(unaff_EDI + 8) - *(int *)(unaff_EDI + 4) >> 2;
  if (uVar2 != *(uint *)(unaff_EDI + 0xc)) {
    FUN_00499865(uVar2);
    for (puVar3 = *(undefined4 **)(unaff_EDI + 4); puVar3 != *(undefined4 **)(unaff_EDI + 8);
        puVar3 = puVar3 + 1) {
      FUN_0042a6cb(puVar3);
    }
    iVar1 = *(int *)(unaff_EDI + 4);
    *(undefined4 *)(unaff_EDI + 4) = 0;
    *(undefined4 *)(unaff_EDI + 8) = 0;
    *(undefined4 *)(unaff_EDI + 0xc) = 0;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
    }
  }
  return;
}

