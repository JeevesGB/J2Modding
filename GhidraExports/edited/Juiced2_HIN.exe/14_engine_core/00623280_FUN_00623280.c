// FUN_00623280 at 00623280

void FUN_00623280(undefined4 param_1)

{
  int *piVar1;
  float *in_EAX;
  uint uVar2;
  undefined4 *unaff_ESI;
  float10 fVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  local_34 = in_EAX[2];
  local_3c = *in_EAX;
  local_38 = in_EAX[1];
  fVar3 = FUN_0040d196(local_34 * local_34 + local_3c * local_3c + local_38 * local_38);
  local_8 = (float)((float10)1 / (fVar3 + (float10)1.1920929e-07));
  local_18 = local_8 * local_38;
  local_48 = ABS(local_18);
  local_28 = local_8 * local_3c;
  local_8 = local_8 * local_34;
  if (-0.9 <= local_48) {
    local_30 = local_8 - local_18 * 0.0;
    local_10 = local_18 * 0.0 - local_28;
    local_20 = local_28 * 0.0 - local_8 * 0.0;
    local_2c = local_10 * local_18 - local_20 * local_8;
    local_40 = local_20 * local_28 - local_30 * local_18;
    local_1c = local_30 * local_8 - local_10 * local_28;
    local_3c = local_30;
    local_38 = local_20;
    local_34 = local_10;
  }
  else {
    local_2c = local_18 * 0.0 - local_8 * 0.0;
    local_1c = local_8 - local_28 * 0.0;
    local_40 = local_28 * 0.0 - local_18;
    local_30 = local_1c * local_8 - local_40 * local_18;
    local_10 = local_2c * local_18 - local_1c * local_28;
    local_20 = local_40 * local_28 - local_2c * local_8;
    local_48 = local_2c;
    local_44 = local_1c;
  }
  local_c = local_40;
  local_24 = *unaff_ESI;
  local_14 = unaff_ESI[1];
  local_4 = unaff_ESI[2];
  FUN_005f8f30(param_1,(int)&local_48);
  FUN_005b6be0((undefined8 *)&local_30);
  if (local_44 != 0.0) {
    piVar1 = (int *)(*(int *)(*(int *)((int)local_44 + 4) + 4) + 4 + (int)local_44);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

