// FUN_00407af9 at 00407af9

void FUN_00407af9(void)

{
  float fVar1;
  int in_EAX;
  float *pfVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float in_XMM3_Da;
  
  *(float *)(in_EAX + 0x438 + *(int *)(in_EAX + 0x458) * 4) = in_XMM3_Da;
  *(int *)(in_EAX + 0x458) = *(int *)(in_EAX + 0x458) + 1;
  iVar3 = 8;
  if (*(int *)(in_EAX + 0x458) == 8) {
    *(undefined4 *)(in_EAX + 0x458) = 0;
  }
  *(undefined4 *)(in_EAX + 0x460) = 0;
  pfVar2 = (float *)(in_EAX + 0x438);
  do {
    fVar5 = *pfVar2 + *(float *)(in_EAX + 0x460);
    pfVar2 = pfVar2 + 1;
    iVar3 = iVar3 + -1;
    *(float *)(in_EAX + 0x460) = fVar5;
  } while (iVar3 != 0);
  fVar5 = fVar5 * 0.125 - *(float *)(in_EAX + 0x45c) * 0.1;
  *(float *)(in_EAX + 0x460) = fVar5;
  fVar1 = DAT_0078f290;
  *(float *)(in_EAX + 0x45c) = (fVar5 - in_XMM3_Da) + *(float *)(in_EAX + 0x45c);
  fVar5 = *(float *)(in_EAX + 0x460);
  if (0.0 <= fVar5) {
    if (fVar1 < fVar5) {
      fVar5 = fVar1;
    }
  }
  else {
    fVar5 = 0.0;
  }
  bVar4 = DAT_007a0b90 == 0;
  *(float *)(in_EAX + 0x460) = fVar5;
  if (bVar4) {
    *(undefined4 *)(in_EAX + 0x464) = 0;
  }
  *(int *)(in_EAX + 0x464) = *(int *)(in_EAX + 0x464) + 1;
  fVar5 = 0.0;
  if ((0.0 <= in_XMM3_Da) && (fVar5 = in_XMM3_Da, fVar1 < in_XMM3_Da)) {
    fVar5 = fVar1;
  }
  *(float *)(in_EAX + 0x460) = fVar5;
  return;
}

