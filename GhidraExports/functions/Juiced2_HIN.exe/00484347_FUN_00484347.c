// FUN_00484347 at 00484347

void FUN_00484347(void)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = DAT_007a08e8;
  if (*(int *)(DAT_007a08e8 + 0x424) == 0) {
    uVar1 = *(undefined4 *)(in_EAX + 0x150);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(in_EAX + 4) + 0x2c0);
  }
  bVar3 = DAT_007a09a4 != 0;
  *(undefined4 *)(in_EAX + 0x170) = uVar1;
  if (bVar3) {
    fVar4 = (*(float *)(in_EAX + 0x160) - *(float *)(in_EAX + 0x164)) *
            *(float *)(*(int *)(iVar2 + 4) + 0x24);
    fVar5 = fVar4;
    FUN_0045820f();
    iVar2 = DAT_007a08e8;
    fVar4 = fVar4 / fVar5;
    *(float *)(in_EAX + 0x170) = (fVar4 * fVar4 + 1.0) * *(float *)(in_EAX + 0x170);
  }
  if ((*(byte *)(*(int *)(*(int *)(in_EAX + 4) + 0x1a8) + 0x10e4) & 1) == 0) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.0;
  }
  if ((((*(int *)(*(int *)(in_EAX + 4) + 0x1dc) != 0) || (*(int *)(iVar2 + 0x48) == 0)) ||
      (*(float *)(*(int *)(*(int *)(iVar2 + 0x88) + 0x38) + 0x18) <= 0.0)) &&
     ((*(int *)(in_EAX + 0x1b8) != 0 && (*(int *)(in_EAX + 0x1b4) == 0)))) {
    *(float *)(in_EAX + 0x170) =
         *(float *)(in_EAX + 400) * *(float *)(in_EAX + 0x170) + fVar5 * DAT_0078f290;
  }
  fVar5 = *(float *)(in_EAX + 0x1ec);
  fVar4 = *(float *)(in_EAX + 0x170) * fVar5;
  *(float *)(in_EAX + 0x170) = fVar4;
  if (fVar4 < *(float *)(in_EAX + 0x2e4)) {
    *(float *)(in_EAX + 0x170) = *(float *)(in_EAX + 0x2e4);
  }
  fVar4 = *(float *)(*(int *)(iVar2 + 4) + 0x24) * 10.0;
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  *(float *)(in_EAX + 0x1ec) = (*(float *)(in_EAX + 0x1f0) - fVar5) * fVar4 + fVar5;
  FUN_00484173();
  fVar5 = (*(float *)(in_EAX + 0x170) - *(float *)(in_EAX + 0x174)) *
          *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  if (fVar5 <= 0.0) {
    fVar4 = *(float *)(in_EAX + 0x2ec);
  }
  else {
    fVar4 = *(float *)(in_EAX + 0x2e8);
  }
  *(float *)(in_EAX + 0x174) = *(float *)(in_EAX + 0x174) + fVar4 * fVar5;
  fVar5 = *(float *)(in_EAX + 0x170);
  if (0.01 <= fVar5) {
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
  }
  else {
    fVar5 = 0.01;
  }
  *(float *)(in_EAX + 0x170) = fVar5;
  fVar5 = *(float *)(in_EAX + 0x174);
  fVar4 = 0.01;
  if ((0.01 <= fVar5) && (fVar4 = fVar5, 1.0 < fVar5)) {
    fVar4 = 1.0;
  }
  *(float *)(in_EAX + 0x174) = fVar4;
  return;
}

