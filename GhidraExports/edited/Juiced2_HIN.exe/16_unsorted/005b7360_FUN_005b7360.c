// FUN_005b7360 at 005b7360

void FUN_005b7360(float param_1)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  float10 fVar3;
  undefined8 local_30;
  undefined8 local_20;
  undefined8 local_10;
  
  fVar3 = FUN_0040101d(param_1);
  fVar1 = (float)fVar3;
  fVar3 = FUN_0040100c(param_1);
  fVar2 = (float)fVar3;
  local_30._4_4_ = (float)((ulonglong)*(undefined8 *)(in_EAX + 0x2c) >> 0x20);
  local_30._0_4_ = (float)*(undefined8 *)(in_EAX + 0x2c);
  local_20._4_4_ = (float)((ulonglong)*(undefined8 *)(in_EAX + 0x3c) >> 0x20);
  local_20._0_4_ = (float)*(undefined8 *)(in_EAX + 0x3c);
  local_10._4_4_ = (float)((ulonglong)*(undefined8 *)(in_EAX + 0x4c) >> 0x20);
  local_10._0_4_ = (float)*(undefined8 *)(in_EAX + 0x4c);
  local_30 = CONCAT44((float)local_30 * fVar2 + local_30._4_4_ * fVar1,
                      (-0.0 - local_30._4_4_ * fVar2) + (float)local_30 * fVar1);
  *(undefined8 *)(in_EAX + 0x2c) = local_30;
  *(undefined8 *)(in_EAX + 0x34) = *(undefined8 *)(in_EAX + 0x34);
  local_20 = CONCAT44((float)local_20 * fVar2 + local_20._4_4_ * fVar1,
                      (-0.0 - local_20._4_4_ * fVar2) + (float)local_20 * fVar1);
  *(undefined8 *)(in_EAX + 0x3c) = local_20;
  *(undefined8 *)(in_EAX + 0x44) = *(undefined8 *)(in_EAX + 0x44);
  local_10 = CONCAT44((float)local_10 * fVar2 + local_10._4_4_ * fVar1,
                      (-0.0 - local_10._4_4_ * fVar2) + (float)local_10 * fVar1);
  *(undefined8 *)(in_EAX + 0x4c) = local_10;
  *(undefined8 *)(in_EAX + 0x54) = *(undefined8 *)(in_EAX + 0x54);
  FUN_005b64f0();
  return;
}

