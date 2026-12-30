// FUN_0042608c at 0042608c

undefined4 FUN_0042608c(int param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 2 != 0) {
    puVar1 = *(undefined4 **)(in_EAX + 8);
    puVar2 = puVar1;
    do {
      if (*(int *)*puVar2 == param_1) {
        return puVar1[uVar3];
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < (uint)(*(int *)(in_EAX + 0xc) - (int)puVar1 >> 2));
  }
  return 0;
}

