// FUN_0049d694 at 0049d694

void FUN_0049d694(float param_1)

{
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  float10 fVar1;
  float fVar2;
  
  if (unaff_ESI[3] == 0) {
    unaff_ESI[8] = unaff_EDI;
    fVar1 = (float10)(**(code **)(*unaff_EDI + 0x14))();
    unaff_ESI[4] = (float)fVar1;
    fVar1 = (float10)(**(code **)(*unaff_EDI + 0x18))();
    unaff_ESI[5] = (float)fVar1;
    unaff_ESI[7] = (float)fVar1;
    fVar2 = (float)unaff_ESI[4];
    unaff_ESI[6] = fVar2;
    *unaff_ESI = 0x3c23d70a;
    if (param_1 <= 0.0) {
      unaff_ESI[2] = 1;
      fVar2 = fVar2 + 0.01;
    }
    else {
      unaff_ESI[2] = 0xffffffff;
      fVar2 = fVar2 - 0.01;
    }
    unaff_ESI[1] = fVar2;
    unaff_ESI[3] = 1;
  }
  return;
}

