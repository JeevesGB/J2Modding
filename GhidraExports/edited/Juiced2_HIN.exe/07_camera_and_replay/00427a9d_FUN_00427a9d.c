// FUN_00427a9d at 00427a9d

void FUN_00427a9d(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float fVar6;
  
  if (((*(byte *)(in_EAX + 0xd4) & 0x20) == 0) && (*(float *)(in_EAX + 0x84) != 1.0)) {
    fVar6 = (1.0 / *(float *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                                      *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) +
                                              0x10) * 4) + 0xf0)) * *(float *)(in_EAX + 0xa4) +
            *(float *)(in_EAX + 0x84);
    *(float *)(in_EAX + 0x84) = fVar6;
    if (1.0 < fVar6) {
      *(undefined4 *)(in_EAX + 0x84) = 0x3f800000;
    }
    iVar1 = *(int *)(in_EAX + 0xe8);
    fVar5 = FUN_0040cd5e(*(float *)(in_EAX + 0x40),*(float *)(in_EAX + 0x50));
    *(float *)(iVar1 + 0x38) = (float)fVar5;
    fVar5 = FUN_0040cd5e(*(float *)(in_EAX + 0x44),*(float *)(in_EAX + 0x54));
    *(float *)(iVar1 + 0x48) = (float)fVar5;
    fVar5 = FUN_0040cd5e(*(float *)(in_EAX + 0x48),*(float *)(in_EAX + 0x58));
    *(float *)(iVar1 + 0x58) = (float)fVar5;
    puVar3 = (undefined4 *)(iVar1 + 0x2c);
    puVar4 = (undefined4 *)(*(int *)(in_EAX + 0xe8) + 0x2c);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_005b64f0();
  }
  return;
}

