// FUN_005cf320 at 005cf320

void __fastcall FUN_005cf320(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(iVar1 + 0x10);
  if (*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8) + iVar2 * 4) {
    uVar4 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    FUN_00638490(uVar4);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0xc);
  *(undefined4 **)(iVar1 + 0xc) = puVar3 + 1;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(param_1 + 0x10);
  }
  return;
}

