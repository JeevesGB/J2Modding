// FUN_0068b760 at 0068b760

void FUN_0068b760(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  
  iVar4 = 0;
  if (0 < *(int *)(unaff_EDI + 0x5d4)) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)FUN_0068fd00((void *)(unaff_EDI + 0x828),iVar4);
      iVar2 = *(int *)(unaff_EDI + 0x5cc);
      *(undefined4 *)(iVar2 + iVar3) = *puVar1;
      iVar2 = iVar2 + iVar3;
      *(undefined4 *)(iVar2 + 4) = puVar1[1];
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
      *(undefined4 *)(iVar2 + 8) = puVar1[2];
    } while (iVar4 < *(int *)(unaff_EDI + 0x5d4));
  }
  return;
}

