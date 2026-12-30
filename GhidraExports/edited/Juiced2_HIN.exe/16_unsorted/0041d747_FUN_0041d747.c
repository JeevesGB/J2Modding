// FUN_0041d747 at 0041d747

void FUN_0041d747(undefined4 param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(in_EAX + 0x10) == 0) {
    FUN_0041d6fd(in_EAX);
    piVar1 = (int *)FUN_0052c712();
    (**(code **)(*piVar1 + 0x1c))();
  }
  if (*(int *)(in_EAX + 0xc) != 0) {
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + -1;
    param_1 = 0;
  }
  (**(code **)(*(int *)(in_EAX + 0x20) + 8))();
  if (*(int *)(in_EAX + 0x28) - *(int *)(in_EAX + 0x24) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x24) + uVar3 * 4) + 8))(param_1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(in_EAX + 0x28) - *(int *)(in_EAX + 0x24) >> 2));
  }
  puVar2 = (undefined4 *)FUN_0052c712();
  (**(code **)*puVar2)();
  (*(code *)**(undefined4 **)(in_EAX + 0x20))();
  return;
}

