// FUN_0087e811 at 0087e811

void __fastcall FUN_0087e811(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 local_cc [196];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (**(int **)(param_1 + 0xf0) == 2) {
    puVar4 = (uint *)(param_1 + 0x1b8);
    for (uVar3 = 0; uVar3 < *(ushort *)(param_1 + 0x24); uVar3 = uVar3 + 1) {
      iVar1 = FUN_0087bf1b(param_1 + 0x5238,puVar4 + -2);
      *puVar4 = (uint)(iVar1 == 0);
      puVar4 = puVar4 + 0x32;
    }
  }
  else if (**(int **)(param_1 + 0xf0) == 4) {
    puVar4 = (uint *)(param_1 + 0x1b8);
    for (uVar3 = 0; uVar3 < *(ushort *)(param_1 + 0x24); uVar3 = uVar3 + 1) {
      iVar1 = FUN_0087bc96(puVar4[-0x30],puVar4[-0x2f],local_cc);
      *puVar4 = (uint)(iVar1 == 0);
      puVar4 = puVar4 + 0x32;
    }
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x1b8);
    for (uVar3 = 0; uVar3 < *(ushort *)(param_1 + 0x24); uVar3 = uVar3 + 1) {
      *puVar2 = 1;
      puVar2 = puVar2 + 0x32;
    }
  }
  FUN_008b71ee(*(undefined4 *)(*(int *)(param_1 + 0x18) + 4),0,*(undefined2 *)(param_1 + 0x24));
  FUN_0045228a();
  return;
}

