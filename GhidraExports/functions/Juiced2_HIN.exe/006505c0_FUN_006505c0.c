// FUN_006505c0 at 006505c0

void FUN_006505c0(void)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  iVar1 = *(int *)(in_EAX + 0x1004);
  iVar5 = *(int *)(in_EAX + 0xffc);
  fVar6 = *(float *)(iVar1 + 0xf8);
  fVar7 = *(float *)(iVar1 + 0xfc);
  if ((*(int *)(iVar5 + 0x50) - *(int *)(iVar5 + 0x4c) & 0xfffffffcU) != 0) {
    if (*(int *)(iVar5 + 0x50) - *(int *)(iVar5 + 0x4c) >> 2 == 0) {
      piVar3 = &DAT_007b5b74;
    }
    else {
      piVar3 = *(int **)(iVar5 + 0x4c);
    }
    if (*(int *)(iVar5 + 0x50) - *(int *)(iVar5 + 0x4c) >> 2 == 0) {
      piVar2 = &DAT_007b5b74;
    }
    else {
      piVar2 = *(int **)(iVar5 + 0x4c);
    }
    fVar6 = ((DAT_007688d8 - 0.5) * *(float *)(*piVar2 + 0xa4) + *(float *)(*piVar3 + 0x94)) * 0.01;
  }
  iVar4 = *(int *)(iVar1 + 0x70) - *(int *)(iVar1 + 0x6c);
  iVar5 = iVar4 >> 0x1f;
  if (iVar4 / 0x28 + iVar5 == iVar5) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x6c);
  }
  if ((uint)((*(int *)(iVar1 + 0x70) - *(int *)(iVar1 + 0x6c)) / 0x28) < 3) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x6c) + 0x50;
  }
  if ((iVar5 != 0) && (iVar4 != 0)) {
    fVar7 = ((1.0 - *(float *)(iVar1 + 0x198)) * *(float *)(iVar4 + 8) +
            *(float *)(iVar5 + 8) * *(float *)(iVar1 + 0x198)) * 0.01;
  }
  *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(iVar1 + 0xf4);
  *(float *)(iVar1 + 0xf8) = fVar6;
  *(float *)(iVar1 + 0xfc) = fVar7;
  return;
}

