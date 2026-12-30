// FUN_00bb4538 at 00bb4538

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00bb4538(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  int in_EAX;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint unaff_EDI;
  int iVar10;
  undefined1 *puStack0000001f;
  undefined1 auStack_29 [31];
  
  iVar3 = _DAT_00010422;
  puStack0000001f = auStack_29;
  iVar7 = in_EAX + -5 >> 5;
  puVar8 = (undefined1 *)(iVar7 + -1);
  iVar10 = (unaff_EDI & 0x1f) * 0x40;
  uVar6 = 1;
  puVar4 = auStack_29;
  if (*(int *)(iVar10 + 0xc + _DAT_00010422) == 0) {
    puVar9 = (undefined1 *)(iVar7 + -5);
    *(undefined4 *)(iVar7 + -5) = 0xbb4589;
    FUN_00bb2978();
    if (*(int *)(iVar10 + 0xc + iVar3) == 0) {
      *(undefined4 *)(puVar9 + -4) = 0xbb45a0;
      iVar5 = FUN_00bb2d28();
      uVar6 = (uint)(iVar5 != 0);
      piVar1 = (int *)(iVar10 + 0xc + iVar3);
      *piVar1 = *piVar1 + 1;
    }
    puVar8 = puVar9 + -4;
    *(undefined4 *)(puVar9 + -4) = 0xbb45b5;
    FUN_00bb2848();
    puVar4 = puStack0000001f;
  }
  puStack0000001f = puVar4;
  pcVar2 = _DAT_00004c27;
  if (uVar6 != 0) {
    uVar6 = uVar6 - 1;
    *(undefined4 *)(puVar8 + -4) = 0xbb45c9;
    (*pcVar2)();
  }
  return uVar6 - 4;
}

