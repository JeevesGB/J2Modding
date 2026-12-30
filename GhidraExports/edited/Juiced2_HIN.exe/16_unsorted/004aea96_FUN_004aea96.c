// FUN_004aea96 at 004aea96

void FUN_004aea96(void)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(unaff_ESI + 0x24) + uVar3 * 4);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_004a9b0c();
        }
        *(undefined4 *)(*(int *)(unaff_ESI + 0x24) + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 2));
  }
  iVar2 = *(int *)(unaff_ESI + 0x24);
  *(int *)(unaff_ESI + 0x28) = iVar2;
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
    return;
  }
  return;
}

