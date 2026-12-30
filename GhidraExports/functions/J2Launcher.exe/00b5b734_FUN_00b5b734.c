// FUN_00b5b734 at 00b5b734

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b5b734(void)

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
    FUN_00b57d04();
    FUN_00b57ad4();
    FUN_00b55074();
    puVar2 = puStack0000001f;
  }
  puStack0000001f = puVar2;
  if (*(int *)(unaff_EBX * 0x10 + 0xf7f2) == 0) {
    _DAT_0000f7ee = 0xb5b797;
    iVar3 = FUN_00b57fb4();
    if (iVar3 + -1 == 1) {
      _DAT_0000f7ee = 0xb5b7a4;
      puVar4 = (undefined4 *)FUN_00b55484();
      *puVar4 = 0xc;
      iVar7 = 0;
    }
    else {
      puVar6 = &DAT_0000f7ee;
      _DAT_0000f7ee = 0xb5b7b8;
      FUN_00b5b844();
      if (*(int *)(puVar6 + unaff_EBX * 0x10) == 0) {
        *(undefined4 *)(puVar6 + -4) = 0xb5b7cd;
        iVar5 = FUN_00b5bbf4();
        if (iVar5 == 0) {
          *(undefined4 *)(puVar6 + -4) = 0xb5b7d9;
          FUN_00b533f4();
          *(undefined4 *)(puVar6 + -4) = 0xb5b7de;
          puVar4 = (undefined4 *)FUN_00b55484();
          *puVar4 = 0xc;
          iVar7 = 0;
        }
        else {
          *(int *)(puVar6 + unaff_EBX * 0x10) = iVar3 + -1;
        }
      }
      else {
        *(undefined4 *)(puVar6 + -4) = 0xb5b7f6;
        FUN_00b533f4();
      }
      pcVar1 = _DAT_000068c0;
      *(undefined4 *)(puVar6 + -4) = 0xb5b804;
      (*pcVar1)();
    }
  }
  else {
    iVar7 = 1;
  }
  return iVar7 + -4;
}

