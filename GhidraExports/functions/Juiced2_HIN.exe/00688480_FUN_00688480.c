// FUN_00688480 at 00688480

void __fastcall FUN_00688480(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  
  fVar1 = *(float *)(param_1 + 0xc);
  fVar2 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_1 + 0x2c);
  if (*(float *)(in_EAX + 0xb8) <= fVar1 && fVar1 != *(float *)(in_EAX + 0xb8)) {
    *(float *)(in_EAX + 0xb8) = fVar1;
  }
  if (*(float *)(in_EAX + 0xbc) <= fVar2 && fVar2 != *(float *)(in_EAX + 0xbc)) {
    *(float *)(in_EAX + 0xbc) = fVar2;
  }
  if (*(float *)(in_EAX + 0xc0) <= fVar3 && fVar3 != *(float *)(in_EAX + 0xc0)) {
    *(float *)(in_EAX + 0xc0) = fVar3;
  }
  if (fVar1 < *(float *)(in_EAX + 0xac)) {
    *(float *)(in_EAX + 0xac) = fVar1;
  }
  if (fVar2 < *(float *)(in_EAX + 0xb0)) {
    *(float *)(in_EAX + 0xb0) = fVar2;
  }
  if (fVar3 < *(float *)(in_EAX + 0xb4)) {
    *(float *)(in_EAX + 0xb4) = fVar3;
  }
  FUN_00692790();
  return;
}

