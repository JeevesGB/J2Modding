// FUN_005b7810 at 005b7810

void FUN_005b7810(float param_1)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  fVar3 = FUN_0040101d(param_1);
  fVar1 = (float)fVar3;
  fVar3 = FUN_0040100c(param_1);
  fVar2 = (float)fVar3;
  local_30._0_4_ = (float)*(undefined8 *)(in_EAX + 0x2c);
  local_20._0_4_ = (float)*(undefined8 *)(in_EAX + 0x3c);
  local_20._4_4_ = (float)((ulonglong)*(undefined8 *)(in_EAX + 0x3c) >> 0x20);
  local_18._0_4_ = (float)*(undefined8 *)(in_EAX + 0x44);
  fVar4 = (float)local_30 * fVar2;
  local_30._4_4_ = (float)((ulonglong)*(undefined8 *)(in_EAX + 0x2c) >> 0x20);
  local_28._0_4_ = (float)*(undefined8 *)(in_EAX + 0x34);
  fVar5 = local_30._4_4_ * fVar2;
  fVar6 = (float)local_28 * fVar2;
  local_30 = CONCAT44(local_20._4_4_ * fVar2 + local_30._4_4_ * fVar1,
                      (float)local_20 * fVar2 + (float)local_30 * fVar1);
  *(undefined8 *)(in_EAX + 0x2c) = local_30;
  local_28 = CONCAT44((int)((ulonglong)*(undefined8 *)(in_EAX + 0x34) >> 0x20),
                      (float)local_18 * fVar2 + (float)local_28 * fVar1);
  *(undefined8 *)(in_EAX + 0x34) = local_28;
  local_20 = CONCAT44((-0.0 - fVar5) + local_20._4_4_ * fVar1,
                      (-0.0 - fVar4) + (float)local_20 * fVar1);
  *(undefined8 *)(in_EAX + 0x3c) = local_20;
  local_18 = CONCAT44((int)((ulonglong)*(undefined8 *)(in_EAX + 0x44) >> 0x20),
                      (-0.0 - fVar6) + (float)local_18 * fVar1);
  *(undefined8 *)(in_EAX + 0x44) = local_18;
  *(undefined8 *)(in_EAX + 0x4c) = *(undefined8 *)(in_EAX + 0x4c);
  *(undefined8 *)(in_EAX + 0x54) = *(undefined8 *)(in_EAX + 0x54);
  FUN_005b64f0();
  return;
}

