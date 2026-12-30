// FUN_00492525 at 00492525

undefined4 FUN_00492525(float param_1)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar3 = 0;
  if (*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) >> 2 != 1) {
    piVar2 = *(int **)(in_EAX + 0x20);
    do {
      if (param_1 < ABS(*(float *)(*piVar2 + 0xa4) - *(float *)(piVar2[1] + 0xa4))) {
        return 0;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < (*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) >> 2) - 1U);
  }
  iVar1 = **(int **)(in_EAX + 0x20);
  if (*(int *)(iVar1 + 0x178) == *(int *)(*(int *)(iVar1 + 0xc) + 0x14) + -1) {
    fVar5 = *(float *)(*(int *)(*(int *)(iVar1 + 0xc) + 0x10) + 0x40);
    fVar6 = *(float *)(iVar1 + 0xa4) - (float)*(int *)(iVar1 + 0x174) * fVar5;
    fVar4 = fVar5;
    if (fVar6 < 0.0) {
      fVar4 = -0.0;
    }
    fVar5 = (fVar4 - fVar6) / fVar5;
    fVar4 = 0.0;
    if ((0.0 <= fVar5) && (fVar4 = 1.0, fVar5 <= 1.0)) {
      fVar4 = fVar5;
    }
    if ((fVar4 < 0.1) && (uVar3 = 0, *(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) >> 2 != 1)) {
      piVar2 = *(int **)(in_EAX + 0x10);
      do {
        if (*piVar2 != piVar2[1] + -1) {
          return 0;
        }
        uVar3 = uVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar3 < (*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) >> 2) - 1U);
    }
  }
  return 1;
}

