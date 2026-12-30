// FUN_005b7680 at 005b7680

void FUN_005b7680(float param_1)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  fVar3 = FUN_0040101d(param_1);
  fVar1 = (float)fVar3;
  fVar3 = FUN_0040100c(param_1);
  fVar2 = (float)fVar3;
  local_20._0_4_ = (float)*(undefined8 *)(in_EAX + 0x3c);
  local_10._0_4_ = (float)*(undefined8 *)(in_EAX + 0x4c);
  local_10._4_4_ = (float)((ulonglong)*(undefined8 *)(in_EAX + 0x4c) >> 0x20);
  local_8._0_4_ = (float)*(undefined8 *)(in_EAX + 0x54);
  fVar4 = (float)local_20 * fVar2;
  local_20._4_4_ = (float)((ulonglong)*(undefined8 *)(in_EAX + 0x3c) >> 0x20);
  local_18._0_4_ = (float)*(undefined8 *)(in_EAX + 0x44);
  fVar5 = local_20._4_4_ * fVar2;
  fVar6 = (float)local_18 * fVar2;
  *(undefined8 *)(in_EAX + 0x2c) = *(undefined8 *)(in_EAX + 0x2c);
  *(undefined8 *)(in_EAX + 0x34) = *(undefined8 *)(in_EAX + 0x34);
  local_20 = CONCAT44(local_10._4_4_ * fVar2 + local_20._4_4_ * fVar1,
                      (float)local_10 * fVar2 + (float)local_20 * fVar1);
  *(undefined8 *)(in_EAX + 0x3c) = local_20;
  local_18 = CONCAT44((int)((ulonglong)*(undefined8 *)(in_EAX + 0x44) >> 0x20),
                      (float)local_8 * fVar2 + (float)local_18 * fVar1);
  *(undefined8 *)(in_EAX + 0x44) = local_18;
  local_10 = CONCAT44((-0.0 - fVar5) + local_10._4_4_ * fVar1,
                      (-0.0 - fVar4) + (float)local_10 * fVar1);
  *(undefined8 *)(in_EAX + 0x4c) = local_10;
  local_8 = CONCAT44((int)((ulonglong)*(undefined8 *)(in_EAX + 0x54) >> 0x20),
                     (-0.0 - fVar6) + (float)local_8 * fVar1);
  *(undefined8 *)(in_EAX + 0x54) = local_8;
  FUN_005b64f0();
  return;
}

