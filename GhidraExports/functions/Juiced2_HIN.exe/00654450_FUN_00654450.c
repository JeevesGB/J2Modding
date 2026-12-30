// FUN_00654450 at 00654450

void FUN_00654450(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((*(int *)(unaff_ESI + 0x50) - *(int *)(unaff_ESI + 0x4c) & 0xfffffffcU) != 0) {
    if (*(int *)(unaff_ESI + 0x50) - *(int *)(unaff_ESI + 0x4c) >> 2 == 0) {
      piVar1 = &DAT_007b5b74;
    }
    else {
      piVar1 = *(int **)(unaff_ESI + 0x4c);
    }
    piVar1 = (int *)*piVar1;
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    if (*(int *)(unaff_ESI + 0xf0) != 0) {
      fVar3 = (float)piVar1[0x28];
      fVar5 = (float)piVar1[0x29] * 0.01 * (float)piVar1[0x29] * 0.01;
      fVar4 = (float)piVar1[0x2a] * 0.01 * (float)piVar1[0x2a] * 0.01;
      *(float *)(unaff_ESI + 0xe0) = (fVar5 + fVar4) * 0.083333336;
      fVar3 = fVar3 * 0.01 * fVar3 * 0.01;
      *(float *)(unaff_ESI + 0xe4) = (fVar3 + fVar4) * 0.083333336;
      *(float *)(unaff_ESI + 0xe8) = (fVar3 + fVar5) * 0.083333336;
    }
    if (*(int *)(unaff_ESI + 0x104) != 0) {
      fVar3 = (float)piVar1[0x25];
      fVar4 = (float)piVar1[0x26];
      *(float *)(unaff_ESI + 0xf4) = (float)piVar1[0x24] * 0.01;
      *(float *)(unaff_ESI + 0xf8) = fVar3 * 0.01;
      *(float *)(unaff_ESI + 0xfc) = fVar4 * 0.01;
    }
    if (piVar1 != (int *)0x0) {
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

