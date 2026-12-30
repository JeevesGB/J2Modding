// FUN_00584370 at 00584370

void FUN_00584370(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int in_EAX;
  undefined8 *puVar1;
  uint uVar2;
  uint unaff_ESI;
  
  if (*(int *)(in_EAX + 0x178) != 0) {
    FUN_00584a90();
    if (**(int **)(in_EAX + 8) != 0) {
      Ordinal_56(*(int **)(in_EAX + 8) + 1);
      **(undefined4 **)(in_EAX + 8) = 0;
    }
    *(undefined4 *)(in_EAX + 0x690) = param_3;
    *(undefined4 *)(in_EAX + 0x238) = param_1;
    *(undefined4 *)(in_EAX + 0x68c) = param_2;
    *(undefined4 *)(in_EAX + 0x34) = 0;
    if (0xf < unaff_ESI) {
      unaff_ESI = 0x10;
    }
    uVar2 = 0;
    *(uint *)(in_EAX + 0x458) = unaff_ESI;
    if (unaff_ESI != 0) {
      puVar1 = (undefined8 *)(in_EAX + 600);
      do {
        *puVar1 = *param_4;
        puVar1[1] = param_4[1];
        uVar2 = uVar2 + 1;
        param_4 = param_4 + 2;
        puVar1 = puVar1 + 2;
      } while (uVar2 < *(uint *)(in_EAX + 0x458));
    }
    *(undefined4 *)(in_EAX + 0x478) = 1;
  }
  return;
}

