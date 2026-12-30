// FUN_00584960 at 00584960

void FUN_00584960(void)

{
  int in_EAX;
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  
  if ((((*(int *)(in_EAX + 0x178) != 0) && (*(int *)(in_EAX + 0x470) == 4)) &&
      (*(int *)(in_EAX + 0x34) == 0)) && (*(short *)(in_EAX + 0x38) == *(short *)(in_EAX + 0xa4))) {
    uVar1 = DAT_007a0a30;
    if (0xf < DAT_007a0a30) {
      uVar1 = 0x10;
    }
    uVar4 = 0;
    *(uint *)(in_EAX + 0x458) = uVar1;
    if (uVar1 != 0) {
      puVar2 = &DAT_007a9348;
      puVar3 = (undefined8 *)(in_EAX + 600);
      do {
        *puVar3 = *puVar2;
        puVar3[1] = puVar2[1];
        uVar4 = uVar4 + 1;
        puVar2 = puVar2 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar4 < *(uint *)(in_EAX + 0x458));
    }
    uVar1 = 0;
    if (*(int *)(in_EAX + 0x458) != 0) {
      puVar3 = (undefined8 *)(in_EAX + 0x358);
      do {
        *puVar3 = puVar3[-0x20];
        puVar3[1] = puVar3[-0x1f];
        uVar1 = uVar1 + 1;
        puVar3 = puVar3 + 2;
      } while (uVar1 < *(uint *)(in_EAX + 0x458));
    }
    FUN_00585530(0xffffffff,*(undefined4 *)(in_EAX + 0xa8),*(int *)(in_EAX + 0x458) << 4,1);
    FUN_0058e540(*(void **)(in_EAX + 0x178),*(undefined4 *)(in_EAX + 0x688),
                 *(undefined4 *)(in_EAX + 0x68c),*(undefined4 *)(in_EAX + 0x690),
                 *(uint *)(in_EAX + 0x458));
  }
  return;
}

