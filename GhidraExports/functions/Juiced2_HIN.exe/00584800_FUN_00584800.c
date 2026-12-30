// FUN_00584800 at 00584800

void FUN_00584800(undefined4 param_1,int param_2,undefined8 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int in_EAX;
  uint uVar3;
  
  FUN_00584a90();
  if (**(int **)(in_EAX + 8) != 0) {
    Ordinal_56(*(int **)(in_EAX + 8) + 1);
    **(undefined4 **)(in_EAX + 8) = 0;
  }
  *(undefined4 *)(in_EAX + 0x234) = 1;
  *(undefined4 *)(in_EAX + 0x240) = param_1;
  *(undefined4 *)(in_EAX + 0x238) = 6;
  *(undefined4 *)(in_EAX + 0x34) = param_4;
  *(undefined4 *)(in_EAX + 0x244) = 1;
  *(int *)(in_EAX + 0x24c) = *(int *)(in_EAX + 0x248);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    iVar1 = *(int *)(in_EAX + 0x250);
    if (*(int *)(in_EAX + 0x24c) == *(int *)(in_EAX + 0x248) + iVar1 * 0x18) {
      uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      FUN_005936e0(uVar3);
    }
    puVar2 = *(undefined8 **)(in_EAX + 0x24c);
    *(undefined8 **)(in_EAX + 0x24c) = puVar2 + 3;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2[2] = param_3[2];
    }
    param_3 = param_3 + 3;
  }
  *(undefined4 *)(in_EAX + 0x460) = *(undefined4 *)(in_EAX + 0x45c);
  *(undefined4 *)(in_EAX + 0x474) = 1;
  *(undefined4 *)(in_EAX + 0x47c) = 1;
  return;
}

