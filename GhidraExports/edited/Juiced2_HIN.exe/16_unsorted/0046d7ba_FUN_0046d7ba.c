// FUN_0046d7ba at 0046d7ba

void FUN_0046d7ba(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_EAX;
  undefined4 local_8;
  
  iVar3 = param_1;
  FUN_0063fc40();
  FUN_0063f7c0((ushort *)(param_1 + 4));
  FUN_0063f7c0((ushort *)(param_1 + 6));
  FUN_0063f7c0((ushort *)(param_1 + 8));
  FUN_0063f760((undefined4 *)(param_1 + 0xc));
  FUN_0063f760((undefined4 *)(param_1 + 0x10));
  local_8 = 0x32;
  do {
    iVar1 = *(int *)(in_EAX + 4);
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    FUN_00458107();
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1 = 0;
  do {
    piVar2 = *(int **)(in_EAX + 4);
    if (piVar2 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar2 + 0x20))(iVar3 + 0x38 + param_1,1);
    FUN_0056f0d0();
    param_1 = param_1 + 1;
  } while (param_1 < 10);
  param_1 = 0;
  do {
    piVar2 = *(int **)(in_EAX + 4);
    if (piVar2 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar2 + 0x20))(iVar3 + 0x24 + param_1,1);
    FUN_0056f0d0();
    param_1 = param_1 + 1;
  } while (param_1 < 10);
  param_1 = 0;
  do {
    piVar2 = *(int **)(in_EAX + 4);
    if (piVar2 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar2 + 0x20))(iVar3 + 0x2e + param_1,1);
    FUN_0056f0d0();
    param_1 = param_1 + 1;
  } while (param_1 < 10);
  FUN_0063f7c0((ushort *)(iVar3 + 0x42));
  return;
}

