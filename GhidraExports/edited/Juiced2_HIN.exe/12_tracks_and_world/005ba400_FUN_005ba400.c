// FUN_005ba400 at 005ba400

undefined4 __thiscall FUN_005ba400(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_005a9040((float *)((int)this +
                        (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200)) * 0x30 +
                        100));
  fVar5 = param_1[1];
  fVar1 = param_1[2];
  fVar2 = *param_1;
  fVar4 = fVar1 * local_30 + fVar5 * local_34 + fVar2 * local_38 + local_2c;
  fVar3 = fVar2 * local_18 + fVar1 * local_10 + fVar5 * local_14 + local_c;
  fVar5 = fVar2 * local_28 + fVar1 * local_20 + fVar5 * local_24 + local_1c;
  if ((((*(float *)((int)this + 0x128) <= fVar4) &&
       (fVar4 < *(float *)((int)this + 0x138) || fVar4 == *(float *)((int)this + 0x138))) &&
      (*(float *)((int)this + 300) <= fVar5)) &&
     (((fVar5 < *(float *)((int)this + 0x13c) || fVar5 == *(float *)((int)this + 0x13c) &&
       (*(float *)((int)this + 0x130) <= fVar3)) &&
      (fVar3 < *(float *)((int)this + 0x140) || fVar3 == *(float *)((int)this + 0x140))))) {
    return 1;
  }
  return 0;
}

