// FUN_005f9120 at 005f9120

void __fastcall FUN_005f9120(float *param_1)

{
  int *piVar1;
  int iVar2;
  float *in_EAX;
  int iVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined8 local_34;
  undefined4 local_2c;
  float fStack_28;
  undefined8 local_24;
  undefined4 local_1c;
  float fStack_18;
  undefined8 local_14;
  undefined4 local_c;
  float fStack_8;
  
  iVar2 = DAT_007a0d84;
  local_48 = param_1[1];
  local_44 = param_1[2];
  fVar6 = in_EAX[1] * DAT_00769908;
  fVar7 = in_EAX[2] * DAT_00769908;
  iVar3 = *(int *)(DAT_007a0d84 + 4);
  local_4c = *param_1 - *in_EAX * DAT_00769908;
  *(undefined4 *)(iVar3 + 0x164) = DAT_00769904;
  bVar5 = DAT_007d4954 == 0;
  local_48 = local_48 - fVar6;
  local_44 = local_44 - fVar7;
  *(undefined4 *)(iVar3 + 300) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x130) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x134) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x138) = 0x3f800000;
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_44;
  if (bVar5) {
    FUN_00685640(in_EAX);
    fStack_28 = local_4c;
    fStack_18 = local_48;
    fStack_8 = local_44;
    iVar3 = FUN_005f8f30(*(undefined4 *)(iVar2 + 4),(int)&local_4c);
    iVar3 = *(int *)(iVar3 + 4);
    *(undefined8 *)(iVar3 + 0x2c) = local_34;
    *(ulonglong *)(iVar3 + 0x34) = CONCAT44(fStack_28,local_2c);
    *(undefined8 *)(iVar3 + 0x3c) = local_24;
    *(ulonglong *)(iVar3 + 0x44) = CONCAT44(fStack_18,local_1c);
    *(undefined8 *)(iVar3 + 0x4c) = local_14;
    *(ulonglong *)(iVar3 + 0x54) = CONCAT44(fStack_8,local_c);
    FUN_005b64f0();
    if (local_48 != 0.0) {
      piVar1 = (int *)(*(int *)(*(int *)((int)local_48 + 4) + 4) + 4 + (int)local_48);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        *(undefined4 *)(*(int *)(iVar2 + 4) + 0x174) = 0;
        return;
      }
      *(undefined4 *)(*(int *)(iVar2 + 4) + 0x174) = 0;
      return;
    }
  }
  else {
    FUN_00622ff0(&local_40,iVar3);
  }
  *(undefined4 *)(*(int *)(iVar2 + 4) + 0x174) = 0;
  return;
}

