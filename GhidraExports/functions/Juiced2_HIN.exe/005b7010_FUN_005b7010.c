// FUN_005b7010 at 005b7010

void FUN_005b7010(float param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  fVar3 = FUN_0040101d(param_1);
  fVar1 = (float)fVar3;
  fVar3 = FUN_0040100c(param_1);
  fVar2 = (float)fVar3;
  local_34._0_4_ = (float)*(undefined8 *)(in_EAX + 0x2c);
  local_2c._0_4_ = (float)*(undefined8 *)(in_EAX + 0x34);
  local_1c._0_4_ = (float)*(undefined8 *)(in_EAX + 0x44);
  local_c._0_4_ = (float)*(undefined8 *)(in_EAX + 0x54);
  fVar4 = (float)local_2c * fVar2;
  local_24._0_4_ = (float)*(undefined8 *)(in_EAX + 0x3c);
  local_14._0_4_ = (float)*(undefined8 *)(in_EAX + 0x4c);
  fVar5 = (float)local_24 * fVar2;
  fVar6 = (float)local_14 * fVar2;
  local_2c = CONCAT44((int)((ulonglong)*(undefined8 *)(in_EAX + 0x34) >> 0x20),
                      (-0.0 - (float)local_34 * fVar2) + (float)local_2c * fVar1);
  local_34 = CONCAT44((int)((ulonglong)*(undefined8 *)(in_EAX + 0x2c) >> 0x20),
                      fVar4 + (float)local_34 * fVar1);
  *(undefined8 *)(in_EAX + 0x2c) = local_34;
  *(undefined8 *)(in_EAX + 0x34) = local_2c;
  local_24 = CONCAT44((int)((ulonglong)*(undefined8 *)(in_EAX + 0x3c) >> 0x20),
                      (float)local_1c * fVar2 + (float)local_24 * fVar1);
  *(undefined8 *)(in_EAX + 0x3c) = local_24;
  local_1c = CONCAT44((int)((ulonglong)*(undefined8 *)(in_EAX + 0x44) >> 0x20),
                      (-0.0 - fVar5) + (float)local_1c * fVar1);
  *(undefined8 *)(in_EAX + 0x44) = local_1c;
  local_14 = CONCAT44((int)((ulonglong)*(undefined8 *)(in_EAX + 0x4c) >> 0x20),
                      (float)local_c * fVar2 + (float)local_14 * fVar1);
  local_c = CONCAT44((int)((ulonglong)*(undefined8 *)(in_EAX + 0x54) >> 0x20),
                     (-0.0 - fVar6) + (float)local_c * fVar1);
  *(undefined8 *)(in_EAX + 0x4c) = local_14;
  *(undefined8 *)(in_EAX + 0x54) = local_c;
  if (param_2 != 0) {
    FUN_005b64f0();
  }
  return;
}

