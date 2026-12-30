// FUN_008ac741 at 008ac741

void __fastcall FUN_008ac741(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 *local_8;
  
  local_8 = &DAT_00402c3c;
  iVar1 = FUN_009cf8b6(*(undefined4 *)(param_1 + 0x90));
  if ((iVar1 == 0) && (uVar3 = 0, *(int *)(param_1 + 0x94) != 0)) {
    puVar2 = (undefined4 *)(param_1 + 0x10);
    do {
      if (5 < uVar3) {
        return;
      }
      iVar1 = FUN_009cf7aa(*(undefined4 *)(*(int *)(param_1 + 0x98) + uVar3 * 4),&local_8);
      if (-1 < iVar1) {
        FUN_00883e75(*puVar2,local_8);
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x94));
  }
  return;
}

