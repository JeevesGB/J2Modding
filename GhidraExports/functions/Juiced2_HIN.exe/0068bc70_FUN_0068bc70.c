// FUN_0068bc70 at 0068bc70

void FUN_0068bc70(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *(float *)(unaff_ESI + 0x6e4);
  if (fVar4 != 0.0) {
    fVar3 = *(float *)(unaff_ESI + 0x6e0) + fVar4;
    *(float *)(unaff_ESI + 0x6e0) = fVar3;
    if (fVar4 <= 0.0) {
      if (fVar3 < 0.0) {
        *(undefined4 *)(unaff_ESI + 0x6e0) = 0;
        goto LAB_0068bcc4;
      }
    }
    else if (1.0 < fVar3) {
      *(undefined4 *)(unaff_ESI + 0x6e0) = 0x3f800000;
LAB_0068bcc4:
      *(undefined4 *)(unaff_ESI + 0x6e4) = 0;
    }
  }
  fVar4 = *(float *)(unaff_ESI + 0x724);
  if (fVar4 != 0.0) {
    fVar3 = *(float *)(unaff_ESI + 0x720) + fVar4;
    *(float *)(unaff_ESI + 0x720) = fVar3;
    if (fVar4 <= 0.0) {
      if (0.0 <= fVar3) goto LAB_0068bd1a;
      *(undefined4 *)(unaff_ESI + 0x720) = 0;
    }
    else {
      if (fVar3 <= 1.0) goto LAB_0068bd1a;
      *(undefined4 *)(unaff_ESI + 0x720) = 0x3f800000;
    }
    *(undefined4 *)(unaff_ESI + 0x724) = 0;
  }
LAB_0068bd1a:
  piVar1 = *(int **)(unaff_ESI + 0x6c8);
  if (piVar1 == (int *)0x0) {
    fVar4 = 0.0;
  }
  else {
    InterlockedIncrement(piVar1 + 1);
    fVar4 = *(float *)(unaff_ESI + 0x6e0);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar1 = *(int **)(unaff_ESI + 0x708);
  if (piVar1 == (int *)0x0) {
    fVar3 = 0.0;
  }
  else {
    InterlockedIncrement(piVar1 + 1);
    fVar3 = *(float *)(unaff_ESI + 0x720);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  fVar5 = 1.0;
  if (fVar3 + fVar4 != 0.0) {
    fVar5 = 1.0 / (fVar3 + fVar4);
  }
  *(float *)(unaff_ESI + 0x6e0) = fVar5 * fVar4;
  *(float *)(unaff_ESI + 0x720) = fVar5 * fVar3;
  return;
}

