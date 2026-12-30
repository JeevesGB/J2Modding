// FUN_0053ce20 at 0053ce20

void __fastcall FUN_0053ce20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint local_4;
  
  FUN_005ceab0(*(uint *)(param_1 + 0xdc));
  FUN_00453bf8(*(uint *)(param_1 + 0xdc));
  FUN_00453bf8(*(uint *)(param_1 + 0xdc));
  local_4 = 0;
  if (*(int *)(param_1 + 0xdc) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 100);
      if (*(int *)(param_1 + 0x60) == *(int *)(param_1 + 0x5c) + iVar1 * 4) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_005ceab0(uVar3);
      }
      puVar2 = *(undefined4 **)(param_1 + 0x60);
      *(undefined4 **)(param_1 + 0x60) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
      }
      iVar1 = *(int *)(param_1 + 0x84);
      if (*(int *)(param_1 + 0x80) == *(int *)(param_1 + 0x7c) + iVar1 * 4) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_00453bf8(uVar3);
      }
      puVar2 = *(undefined4 **)(param_1 + 0x80);
      *(undefined4 **)(param_1 + 0x80) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
      }
      iVar1 = *(int *)(param_1 + 0x74);
      if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x6c) + iVar1 * 4) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_00453bf8(uVar3);
      }
      puVar2 = *(undefined4 **)(param_1 + 0x70);
      *(undefined4 **)(param_1 + 0x70) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(uint *)(param_1 + 0xdc));
  }
  return;
}

