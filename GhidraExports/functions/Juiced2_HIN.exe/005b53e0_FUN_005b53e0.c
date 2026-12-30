// FUN_005b53e0 at 005b53e0

void __fastcall FUN_005b53e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(iVar1 + 0x120);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  if (*(int *)(iVar1 + 0x11c) == *(int *)(iVar1 + 0x118) + iVar2 * 4) {
    uVar5 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    FUN_005cded0(uVar5);
  }
  puVar4 = *(undefined4 **)(iVar1 + 0x11c);
  *(undefined4 **)(iVar1 + 0x11c) = puVar4 + 1;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar3;
  }
  FUN_005cc900(param_1 + 0x10);
  return;
}

