// FUN_00b5bbf4 at 00b5bbf4

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b5bbf4(undefined1 *param_1)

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
  *(undefined4 *)(param_1 + -4) = 0xb5bc23;
  iVar1 = FUN_00b54e54();
  pcVar2 = (code *)(iVar1 + -1);
  if (pcVar2 == (code *)&DAT_00000001) {
    *(undefined4 *)(param_1 + -4) = 0xb5bc35;
    iVar1 = FUN_00b55144();
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + -4) = 0xb5bc4d;
      FUN_00b54eb4();
    }
    pcVar2 = _DAT_000063b2;
    if (*(int *)(param_1 + 0x30) == 1) {
      pcVar2 = (code *)0xffffff79;
    }
    else {
      puVar3 = (undefined4 *)(param_1 + -4);
      param_1 = param_1 + -4;
      *puVar3 = 0xb5bc6a;
      iVar1 = (*pcVar2)();
      pcVar2 = _DAT_000064f5;
      if (iVar1 == 1) {
        pcVar2 = (code *)0xffffff3d;
      }
      else {
        puVar4 = (undefined4 *)(param_1 + -4);
        param_1 = param_1 + -4;
        *puVar4 = 0xb5bc7f;
        iVar1 = (*pcVar2)();
        pcVar2 = (code *)(iVar1 + -1);
        if (pcVar2 == (code *)&DAT_00000001) {
          pcVar2 = (code *)0xffffff46;
        }
      }
    }
    *(undefined4 *)(param_1 + -4) = 0xb5bc9f;
    _DAT_0001098e = FUN_00b54dc4();
    _DAT_0001098e = _DAT_0001098e + -1;
  }
  puVar5 = param_1 + -4;
  *(undefined4 *)(param_1 + -4) = 0xb5bcad;
  iVar1 = (*pcVar2)();
  *(int *)(puVar5 + 0x34) = iVar1;
  return iVar1 + -4;
}

