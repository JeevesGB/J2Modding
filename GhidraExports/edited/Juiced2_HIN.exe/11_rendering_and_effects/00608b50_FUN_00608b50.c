// FUN_00608b50 at 00608b50

undefined4 FUN_00608b50(void)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(in_EAX + 0x20) != 0) {
    FUN_0060acc0();
  }
  uVar1 = 0;
  if (*(int *)(in_EAX + 0x14) != 0) {
    piVar3 = (int *)(*(int *)(in_EAX + 0x24) + 0x18);
    do {
      if (*piVar3 != 0) {
        puVar2 = (undefined4 *)(uVar1 * 0x34 + *(int *)(in_EAX + 0x24));
        *(undefined4 **)(in_EAX + 0x1c) = puVar2;
        (**(code **)(**(int **)(in_EAX + 8) + 0xe8))(*(int **)(in_EAX + 8),*puVar2);
        return 1;
      }
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 0xd;
    } while (uVar1 < *(uint *)(in_EAX + 0x14));
  }
  return 0;
}

