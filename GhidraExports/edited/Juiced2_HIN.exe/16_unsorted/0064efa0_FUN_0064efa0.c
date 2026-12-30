// FUN_0064efa0 at 0064efa0

void FUN_0064efa0(float param_1)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  
  fVar1 = *(float *)(in_EAX + 0x109c);
  if (fVar1 * *(float *)(in_EAX + 0x10a0) < 0.0) {
    *(undefined4 *)(in_EAX + 0x10a0) = 0;
  }
  fVar2 = *(float *)(in_EAX + 0x10a0);
  if (ABS(fVar2) < ABS(fVar1)) {
    if (fVar1 <= fVar2) {
      *(float *)(in_EAX + 0x10a0) = fVar2 - DAT_007688e8 * param_1;
    }
    else {
      *(float *)(in_EAX + 0x10a0) = DAT_007688e8 * param_1 + fVar2;
    }
    if (ABS(*(float *)(in_EAX + 0x10a0)) < ABS(fVar1)) goto LAB_0064f04f;
  }
  *(float *)(in_EAX + 0x10a0) = fVar1;
LAB_0064f04f:
  *(float *)(*(int *)(in_EAX + 0x1008) + 0x18) =
       *(float *)(*(int *)(*(int *)(in_EAX + 0x1008) + 8) + 0x14) * *(float *)(in_EAX + 0x10a0);
  *(float *)(*(int *)(in_EAX + 0x100c) + 0x18) =
       *(float *)(*(int *)(*(int *)(in_EAX + 0x100c) + 8) + 0x14) * *(float *)(in_EAX + 0x10a0);
  *(float *)(*(int *)(in_EAX + 0x1010) + 0x18) =
       *(float *)(*(int *)(*(int *)(in_EAX + 0x1010) + 8) + 0x14) * *(float *)(in_EAX + 0x10a0);
  *(float *)(*(int *)(in_EAX + 0x1014) + 0x18) =
       *(float *)(*(int *)(*(int *)(in_EAX + 0x1014) + 8) + 0x14) * *(float *)(in_EAX + 0x10a0);
  return;
}

