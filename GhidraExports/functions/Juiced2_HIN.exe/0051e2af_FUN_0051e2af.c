// FUN_0051e2af at 0051e2af

void FUN_0051e2af(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 *puVar5;
  
  iVar2 = FUN_0051e621(unaff_ESI);
  iVar3 = (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x34;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      puVar1 = (uint *)(iVar4 + 0x20 + *(int *)(iVar2 + 4));
      *puVar1 = *puVar1 & 0xffffffbf;
      iVar4 = iVar4 + 0x34;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  puVar5 = (undefined4 *)(unaff_ESI + 0x180);
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(unaff_ESI + 0x17c) = 0;
  *(undefined4 *)(unaff_ESI + 0x1a8) = 0;
  *(undefined4 *)(unaff_ESI + 0x1ac) = 0;
  return;
}

