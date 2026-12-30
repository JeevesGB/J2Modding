// FUN_005693d0 at 005693d0

void FUN_005693d0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_EAX;
  uint uVar3;
  undefined4 local_4;
  
  if (*(int *)(in_EAX + 0x84) != 0) {
    *(undefined4 *)(in_EAX + 0x80) = 1;
    *(undefined4 *)(in_EAX + 0x14) = *(undefined4 *)(in_EAX + 0x24);
    uVar2 = DAT_007698c0;
    *(undefined4 *)(in_EAX + 0x18) = *(undefined4 *)(in_EAX + 0x28);
    *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(in_EAX + 0x14);
    *(undefined4 *)(in_EAX + 0x38) = *(undefined4 *)(in_EAX + 0x18);
    *(undefined4 *)(in_EAX + 0x1c) = *(undefined4 *)(in_EAX + 0x2c);
    *(undefined4 *)(in_EAX + 0x20) = *(undefined4 *)(in_EAX + 0x30);
    *(undefined4 *)(in_EAX + 0x3c) = *(undefined4 *)(in_EAX + 0x1c);
    *(undefined4 *)(in_EAX + 0x40) = *(undefined4 *)(in_EAX + 0x20);
    *(undefined4 *)(in_EAX + 0xcc) = *(undefined4 *)(in_EAX + 4);
    *(undefined4 *)(in_EAX + 0xd0) = *(undefined4 *)(in_EAX + 8);
    *(undefined4 *)(in_EAX + 0xd4) = *(undefined4 *)(in_EAX + 0xc);
    *(undefined4 *)(in_EAX + 0xd8) = *(undefined4 *)(in_EAX + 0x10);
    *(undefined4 *)(in_EAX + 0x24) = *(undefined4 *)(in_EAX + 0x44);
    *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(in_EAX + 0x48);
    *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(in_EAX + 0x44);
    *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(in_EAX + 0x48);
    *(undefined4 *)(in_EAX + 200) = 0;
    uVar3 = (uint)(*(uint *)(in_EAX + 0x70) < *(uint *)(in_EAX + 0x74));
    if (*(uint *)(in_EAX + 0x70 + uVar3 * 4) < uVar2) {
      uVar3 = 1 - uVar3;
      *(uint *)(in_EAX + 0x70 + uVar3 * 4) = uVar2;
    }
    puVar1 = (undefined4 *)(in_EAX + 0x68 + uVar3 * 4);
    if (puVar1 != &local_4) {
      *puVar1 = 0;
    }
  }
  return;
}

