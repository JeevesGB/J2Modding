// FUN_00426055 at 00426055

undefined4 FUN_00426055(int param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 2 != 0) {
    puVar1 = *(undefined4 **)(in_EAX + 8);
    do {
      if (*(int *)*puVar1 == param_1) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < (uint)(*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 2));
  }
  return 0;
}

