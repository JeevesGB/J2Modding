// FUN_0059fd90 at 0059fd90

void __fastcall FUN_0059fd90(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar2 + 0x15c);
  if (*(int *)(iVar2 + 0x158) == *(int *)(iVar2 + 0x154) + iVar3 * 4) {
    uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    FUN_00638490(uVar5);
  }
  puVar4 = *(undefined4 **)(iVar2 + 0x158);
  *(undefined4 **)(iVar2 + 0x158) = puVar4 + 1;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *(undefined4 *)(param_1 + 0x18);
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x14) + 0x148);
  *puVar1 = *puVar1 | 0x200;
  return;
}

