// FUN_0040249b at 0040249b

void FUN_0040249b(void)

{
  undefined4 *puVar1;
  int in_EAX;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  int iVar5;
  
  if (in_EAX == (*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 2) + -1) {
    *(int *)(unaff_ESI + 0x14) = *(int *)(unaff_ESI + 0x14) + -1;
  }
  iVar5 = in_EAX * 4;
  piVar2 = (int *)(*(int *)(unaff_ESI + 0x48) + iVar5);
  if (*piVar2 != 0) {
    if (*piVar2 != 0) {
      FUN_00402486();
    }
    *(undefined4 *)(iVar5 + *(int *)(unaff_ESI + 0x48)) = 0;
  }
  puVar3 = (undefined4 *)(*(int *)(unaff_ESI + 0x48) + iVar5);
  puVar1 = *(undefined4 **)(unaff_ESI + 0x4c);
  puVar4 = puVar3 + 1;
  iVar5 = (int)puVar4 - (int)puVar3;
  if (puVar4 != puVar1) {
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (puVar4 != *(undefined4 **)(unaff_ESI + 0x4c));
  }
  *(undefined4 **)(unaff_ESI + 0x4c) = puVar1 + -(iVar5 >> 2);
  return;
}

