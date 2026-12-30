// FUN_0067fe40 at 0067fe40

void FUN_0067fe40(float param_1,undefined8 *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  int iVar4;
  undefined8 *puVar5;
  undefined2 unaff_DI;
  float10 fVar6;
  uint local_a4;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined8 local_44;
  undefined8 local_3c;
  
  iVar4 = *(int *)(in_EAX + 4) + -2;
  fVar2 = (float)iVar4;
  if (iVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar6 = FUN_006d4590((double)(fVar2 * param_1),unaff_DI);
  uVar1 = *(int *)(in_EAX + 4) - 1;
  local_a4 = (uint)(longlong)ROUND(fVar6);
  puVar5 = (undefined8 *)FUN_0067fd30(in_EAX,local_a4 % uVar1);
  local_64 = *puVar5;
  local_5c = puVar5[1];
  local_54 = puVar5[2];
  local_4c = puVar5[3];
  local_44 = puVar5[4];
  local_3c = puVar5[5];
  FUN_0067fd30(in_EAX,(local_a4 + 1) % uVar1);
  fVar3 = (float)(int)local_a4;
  if ((int)local_a4 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  puVar5 = (undefined8 *)FUN_0067eb10(&local_64,fVar2 * param_1 - fVar3);
  *param_2 = *puVar5;
  param_2[1] = puVar5[1];
  param_2[2] = puVar5[2];
  param_2[3] = puVar5[3];
  param_2[4] = puVar5[4];
  param_2[5] = puVar5[5];
  return;
}

