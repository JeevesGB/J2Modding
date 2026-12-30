// FUN_00b54f24 at 00b54f24

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b54f24(int param_1)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_5d9 [1451];
  undefined1 *local_2e;
  
  pcVar3 = _DAT_00016f8b;
  local_2e = auStack_5d9;
  *(undefined4 *)(param_1 + -4) = 0xb54f5f;
  FUN_00b5b5b4();
  pcVar1 = _DAT_0000d0b0;
  puVar4 = (undefined1 *)(param_1 + -4);
  *(undefined4 *)(param_1 + -4) = 0xb54f6c;
  iVar2 = (*pcVar1)();
  pcVar1 = _DAT_0000d1f3;
  if (iVar2 != 1) {
    puVar5 = (undefined4 *)(puVar4 + -4);
    puVar4 = puVar4 + -4;
    *puVar5 = 0xb54f81;
    iVar2 = (*pcVar1)();
    if (iVar2 != 1) {
      puVar6 = (undefined4 *)(puVar4 + -4);
      puVar4 = puVar4 + -4;
      *puVar6 = 0xb54f8b;
      iVar2 = (*(code *)(iVar2 + -2))();
      pcVar3 = (code *)(iVar2 + -1);
    }
  }
  pcVar1 = _DAT_0000d246;
  if (pcVar3 == (code *)0x0) {
    puVar7 = puVar4 + -4;
    *(undefined4 *)(puVar4 + -4) = 0xb54fbe;
    (*pcVar1)();
    *(undefined4 *)(puVar7 + -4) = 0xb54fd0;
    FUN_00b52fb4();
    *(int *)(puVar7 + 0x50) = *(int *)(puVar7 + 0x5d8) + -1;
    *(undefined4 *)(puVar7 + 0x40) = 0xc000000d;
    *(undefined1 **)(puVar7 + 0x30) = puVar7 + 0x3f;
    *(undefined1 **)(puVar7 + 0x38) = puVar7 + 0xdf;
    pcVar1 = _DAT_0000d1f8;
    puVar8 = puVar7 + -4;
    *(undefined4 *)(puVar7 + -4) = 0xb55004;
    (*pcVar1)();
    pcVar1 = _DAT_0000d1e5;
    *(undefined4 *)(puVar8 + -4) = 0xb5500f;
    iVar2 = (*pcVar1)();
  }
  else {
    *(undefined4 *)(puVar4 + 0x20) = 3;
    *(undefined4 *)(puVar4 + -4) = 0xb54fae;
    iVar2 = (*pcVar3)();
  }
  return iVar2 + -5;
}

