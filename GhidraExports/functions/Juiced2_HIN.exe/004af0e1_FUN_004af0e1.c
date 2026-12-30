// FUN_004af0e1 at 004af0e1

void FUN_004af0e1(int param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  uint local_8;
  
  local_8 = 0;
  piVar3 = (int *)(in_EAX + 0x24);
  if (*(int *)(in_EAX + 0x28) - *piVar3 >> 2 != 0) {
    puVar1 = (undefined4 *)*piVar3;
    puVar2 = puVar1;
    do {
      if (*(int *)*puVar2 == param_1) {
        if (puVar1[local_8] != 0) {
          FUN_004a9b0c();
        }
        FUN_004c09d0((int)piVar3);
        FUN_004320d2();
        return;
      }
      local_8 = local_8 + 1;
      puVar2 = puVar2 + 1;
    } while (local_8 < (uint)(*(int *)(in_EAX + 0x28) - (int)puVar1 >> 2));
  }
  FUN_004320d2();
  return;
}

