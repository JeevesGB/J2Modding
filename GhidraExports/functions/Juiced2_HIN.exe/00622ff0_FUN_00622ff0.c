// FUN_00622ff0 at 00622ff0

void __thiscall FUN_00622ff0(void *this,undefined4 param_1)

{
  int *piVar1;
  float *in_EAX;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float local_28;
  undefined4 uStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  undefined4 uStack_14;
  float local_10;
  float fStack_c;
  float local_8;
  undefined4 uStack_4;
  
  local_34 = in_EAX[2];
  local_3c = *in_EAX;
  local_38 = in_EAX[1];
  fVar4 = FUN_0040d196(local_34 * local_34 + local_3c * local_3c + local_38 * local_38);
  local_8 = (float)((float10)1 / (fVar4 + (float10)1.1920929e-07));
  local_18 = local_8 * local_38;
  local_48 = ABS(local_18);
  local_28 = local_8 * local_3c;
  local_8 = local_8 * local_34;
  if (-0.9 <= local_48) {
    local_30 = local_8 - local_18 * 0.0;
    local_10 = local_18 * 0.0 - local_28;
    local_20 = local_28 * 0.0 - local_8 * 0.0;
    fStack_2c = local_10 * local_18 - local_20 * local_8;
    local_40 = local_20 * local_28 - local_30 * local_18;
    fStack_1c = local_30 * local_8 - local_10 * local_28;
    local_3c = local_30;
    local_38 = local_20;
    local_34 = local_10;
  }
  else {
    fStack_2c = local_18 * 0.0 - local_8 * 0.0;
    fStack_1c = local_8 - local_28 * 0.0;
    local_40 = local_28 * 0.0 - local_18;
    local_30 = fStack_1c * local_8 - local_40 * local_18;
    local_10 = fStack_2c * local_18 - fStack_1c * local_28;
    local_20 = local_40 * local_28 - fStack_2c * local_8;
    local_48 = fStack_2c;
    local_44 = fStack_1c;
  }
  fStack_c = local_40;
  uStack_24 = *(undefined4 *)this;
  uStack_14 = *(undefined4 *)((int)this + 4);
  uStack_4 = *(undefined4 *)((int)this + 8);
  iVar2 = FUN_005f8f30(param_1,(int)&local_48);
  iVar2 = *(int *)(iVar2 + 4);
  *(ulonglong *)(iVar2 + 0x2c) = CONCAT44(fStack_2c,local_30);
  *(ulonglong *)(iVar2 + 0x34) = CONCAT44(uStack_24,local_28);
  *(ulonglong *)(iVar2 + 0x3c) = CONCAT44(fStack_1c,local_20);
  *(ulonglong *)(iVar2 + 0x44) = CONCAT44(uStack_14,local_18);
  *(ulonglong *)(iVar2 + 0x4c) = CONCAT44(fStack_c,local_10);
  *(ulonglong *)(iVar2 + 0x54) = CONCAT44(uStack_4,local_8);
  FUN_005b64f0();
  if (local_44 != 0.0) {
    piVar1 = (int *)(*(int *)(*(int *)((int)local_44 + 4) + 4) + 4 + (int)local_44);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

