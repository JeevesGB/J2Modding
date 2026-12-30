// FUN_00608ad0 at 00608ad0

undefined4 __fastcall FUN_00608ad0(int param_1)

{
  uint uVar1;
  int in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar1 = *(uint *)(&DAT_0076962c + in_EAX * 4);
  puVar4 = (undefined4 *)0x0;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0060acc0();
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x24);
    do {
      if ((puVar2[6] != 0) && (puVar4 = puVar2, (puVar2[7] & uVar1) != 0)) {
        *(undefined4 **)(param_1 + 0x1c) = puVar2;
        (**(code **)(**(int **)(param_1 + 8) + 0xe8))(*(int **)(param_1 + 8),*puVar2);
        return 1;
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 0xd;
    } while (uVar3 < *(uint *)(param_1 + 0x14));
    if (puVar4 != (undefined4 *)0x0) {
      *(undefined4 **)(param_1 + 0x1c) = puVar4;
      (**(code **)(**(int **)(param_1 + 8) + 0xe8))(*(int **)(param_1 + 8),*puVar4);
      return 1;
    }
  }
  return 0;
}

