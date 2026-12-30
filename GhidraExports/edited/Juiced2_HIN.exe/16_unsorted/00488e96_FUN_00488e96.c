// FUN_00488e96 at 00488e96

void FUN_00488e96(undefined4 param_1)

{
  int in_EAX;
  float fVar1;
  float fVar2;
  float in_XMM2_Da;
  
  fVar1 = in_XMM2_Da - *(float *)(*(int *)(*(int *)(in_EAX + 0x14) + 0x1a8) + 0xe88);
  if (-0.0 - in_XMM2_Da * 0.1 <= fVar1) {
    fVar2 = *(float *)(in_EAX + 0x2dc) + fVar1 + 0.447;
    *(float *)(in_EAX + 0x2dc) = fVar2;
    fVar1 = *(float *)(in_EAX + 0x2e0);
    if ((*(float *)(in_EAX + 0x2e0) <= fVar2) && (fVar1 = fVar2, *(float *)(in_EAX + 0x2e4) < fVar2)
       ) {
      fVar1 = *(float *)(in_EAX + 0x2e4);
    }
    *(float *)(in_EAX + 0x2dc) = fVar1;
    *(undefined4 *)(in_EAX + 0x2d8) = param_1;
  }
  return;
}

