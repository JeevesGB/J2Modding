// FUN_0044f03f at 0044f03f

undefined4 FUN_0044f03f(float param_1)

{
  int *unaff_ESI;
  float *unaff_EDI;
  float10 fVar1;
  float in_XMM0_Da;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (float10)(**(code **)(*unaff_ESI + 0x14))();
  if ((fVar1 == (float10)*unaff_EDI) &&
     (fVar1 = (float10)(**(code **)(*unaff_ESI + 0x18))(), fVar1 == (float10)unaff_EDI[1])) {
    return 1;
  }
  fVar1 = (float10)(**(code **)(*unaff_ESI + 0x14))();
  fVar4 = (float)fVar1;
  fVar1 = (float10)(**(code **)(*unaff_ESI + 0x18))();
  fVar2 = (float)fVar1;
  fVar3 = *unaff_EDI;
  fVar1 = (float10)(**(code **)(*unaff_ESI + 0x14))(fVar3,fVar4,fVar2);
  if (fVar1 != (float10)fVar3) {
    FUN_0044efda();
    in_XMM0_Da = in_XMM0_Da * param_1 * 8.0 + fVar4;
    fVar4 = in_XMM0_Da;
  }
  fVar3 = unaff_EDI[1];
  fVar1 = (float10)(**(code **)(*unaff_ESI + 0x18))(fVar3,fVar4);
  if (fVar1 != (float10)fVar3) {
    FUN_0044efda();
    fVar2 = in_XMM0_Da * param_1 * 8.0 + fVar2;
  }
  (**(code **)(*unaff_ESI + 0x10))(fVar4,fVar2);
  return 0;
}

