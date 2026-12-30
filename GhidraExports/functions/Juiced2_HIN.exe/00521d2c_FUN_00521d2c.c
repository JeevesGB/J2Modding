// FUN_00521d2c at 00521d2c

void FUN_00521d2c(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(in_EAX + 0x18);
  uVar3 = 1;
  if (1 < uVar2) {
    do {
      puVar1 = (undefined4 *)(*(int *)(in_EAX + 0x14) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      puVar1[-1] = *puVar1;
    } while (uVar3 < uVar2);
  }
  *(undefined4 *)(*(int *)(in_EAX + 0x14) + -4 + uVar2 * 4) = param_1;
  *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + 1;
  if (*(uint *)(in_EAX + 0xc) < uVar2) {
    uVar2 = *(uint *)(in_EAX + 0xc);
  }
  *(uint *)(in_EAX + 0xc) = uVar2;
  if (((*(byte *)(in_EAX + 4) & 2) != 0) && (*(ushort *)(in_EAX + 6) <= uVar2)) {
    *(byte *)(in_EAX + 4) = *(byte *)(in_EAX + 4) & 0xfd;
  }
  *(byte *)(in_EAX + 4) = *(byte *)(in_EAX + 4) | 1;
  return;
}

