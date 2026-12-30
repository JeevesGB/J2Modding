// FUN_00bb2868 at 00bb2868

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00bb2868(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBX;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puStack0000001f;
  undefined1 auStack_29 [41];
  
  puStack0000001f = auStack_29;
  iVar7 = 1;
  puVar2 = auStack_29;
  if (_DAT_00010b38 == 0) {
    FUN_00baee38();
    FUN_00baec08();
    FUN_00bac1a8();
    puVar2 = puStack0000001f;
  }
  puStack0000001f = puVar2;
  if (*(int *)(unaff_EBX * 0x10 + 0xf7f2) == 0) {
    _DAT_0000f7ee = 0xbb28cb;
    iVar3 = FUN_00baf0e8();
    if (iVar3 + -1 == 1) {
      _DAT_0000f7ee = 0xbb28d8;
      puVar4 = (undefined4 *)FUN_00bac5b8();
      *puVar4 = 0xc;
      iVar7 = 0;
    }
    else {
      puVar6 = &DAT_0000f7ee;
      _DAT_0000f7ee = 0xbb28ec;
      FUN_00bb2978();
      if (*(int *)(puVar6 + unaff_EBX * 0x10) == 0) {
        *(undefined4 *)(puVar6 + -4) = 0xbb2901;
        iVar5 = FUN_00bb2d28();
        if (iVar5 == 0) {
          *(undefined4 *)(puVar6 + -4) = 0xbb290d;
          FUN_00baa528();
          *(undefined4 *)(puVar6 + -4) = 0xbb2912;
          puVar4 = (undefined4 *)FUN_00bac5b8();
          *puVar4 = 0xc;
          iVar7 = 0;
        }
        else {
          *(int *)(puVar6 + unaff_EBX * 0x10) = iVar3 + -1;
        }
      }
      else {
        *(undefined4 *)(puVar6 + -4) = 0xbb292a;
        FUN_00baa528();
      }
      pcVar1 = _DAT_000068c0;
      *(undefined4 *)(puVar6 + -4) = 0xbb2938;
      (*pcVar1)();
    }
  }
  else {
    iVar7 = 1;
  }
  return iVar7 + -4;
}

