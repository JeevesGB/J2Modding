// FUN_0044af60 at 0044af60

void FUN_0044af60(void)

{
  int iVar1;
  float *unaff_ESI;
  int *unaff_EDI;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = (1.0 / unaff_ESI[10]) * *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + unaff_ESI[8];
  unaff_ESI[8] = fVar5;
  if (0.0 <= fVar5) {
    fVar4 = 1.0;
    if (fVar5 <= 1.0) {
      fVar4 = fVar5;
    }
  }
  else {
    fVar4 = 0.0;
  }
  unaff_ESI[8] = fVar4;
  fVar2 = FUN_0040cd5e(*unaff_ESI,unaff_ESI[2]);
  fVar3 = FUN_0040cd5e(unaff_ESI[1],unaff_ESI[3]);
  if (unaff_ESI[8] == 1.0) {
    iVar1 = *unaff_EDI;
    fVar2 = (float10)(**(code **)(iVar1 + 0x14))(unaff_ESI[3]);
    (**(code **)(iVar1 + 0x10))((float)fVar2);
    (**(code **)(*unaff_EDI + 0x10))(unaff_ESI[2],unaff_ESI[3]);
    unaff_ESI[9] = 0.0;
    return;
  }
  (**(code **)(*unaff_EDI + 0x10))((float)fVar2,(float)fVar3);
  return;
}

