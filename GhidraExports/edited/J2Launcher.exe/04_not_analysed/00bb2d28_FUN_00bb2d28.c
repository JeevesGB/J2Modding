// FUN_00bb2d28 at 00bb2d28

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb2d28(undefined1 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puStack0000001f;
  undefined1 auStack_49 [73];
  
  puStack0000001f = auStack_49;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + -4) = 0xbb2d57;
  iVar1 = FUN_00babf88();
  pcVar2 = (code *)(iVar1 + -1);
  if (pcVar2 == (code *)&DAT_00000001) {
    *(undefined4 *)(param_1 + -4) = 0xbb2d69;
    iVar1 = FUN_00bac278();
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + -4) = 0xbb2d81;
      FUN_00babfe8();
    }
    pcVar2 = _DAT_000063b2;
    if (*(int *)(param_1 + 0x30) == 1) {
      pcVar2 = (code *)0xffffff79;
    }
    else {
      puVar3 = (undefined4 *)(param_1 + -4);
      param_1 = param_1 + -4;
      *puVar3 = 0xbb2d9e;
      iVar1 = (*pcVar2)();
      pcVar2 = _DAT_000064f5;
      if (iVar1 == 1) {
        pcVar2 = (code *)0xffffff3d;
      }
      else {
        puVar4 = (undefined4 *)(param_1 + -4);
        param_1 = param_1 + -4;
        *puVar4 = 0xbb2db3;
        iVar1 = (*pcVar2)();
        pcVar2 = (code *)(iVar1 + -1);
        if (pcVar2 == (code *)&DAT_00000001) {
          pcVar2 = (code *)0xffffff46;
        }
      }
    }
    *(undefined4 *)(param_1 + -4) = 0xbb2dd3;
    _DAT_0001098e = FUN_00babef8();
    _DAT_0001098e = _DAT_0001098e + -1;
  }
  puVar5 = param_1 + -4;
  *(undefined4 *)(param_1 + -4) = 0xbb2de1;
  iVar1 = (*pcVar2)();
  *(int *)(puVar5 + 0x34) = iVar1;
  return iVar1 + -4;
}

