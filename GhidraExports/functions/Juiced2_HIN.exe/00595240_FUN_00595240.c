// FUN_00595240 at 00595240

void FUN_00595240(void)

{
  int in_EAX;
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) >> 2 != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(in_EAX + 0x10) + uVar1 * 4) + 0x14) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) >> 2));
  }
  uVar1 = 0;
  if (*(int *)(in_EAX + 0x24) - *(int *)(in_EAX + 0x20) >> 2 != 0) {
    piVar2 = *(int **)(in_EAX + 0x20);
    do {
      *(undefined4 *)(*piVar2 + 0x14) = 0;
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0x24) - *(int *)(in_EAX + 0x20) >> 2));
  }
  return;
}

