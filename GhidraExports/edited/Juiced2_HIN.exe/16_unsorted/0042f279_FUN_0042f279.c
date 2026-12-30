// FUN_0042f279 at 0042f279

void FUN_0042f279(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_74 [12];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (((int)DAT_007a47a4 - (int)DAT_007a47a0 & 0xfffffffcU) != 0) {
    iVar1 = DAT_007a47a4[-1];
    if (DAT_007a47a0 < DAT_007a47a4) {
      DAT_007a47a4 = DAT_007a47a4 + -1;
    }
    local_8 = iVar1;
    FUN_0042a6cb(&local_8);
    *(undefined4 *)(iVar1 + 0xb0) = 1;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    local_40 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    local_20 = 0;
    local_38 = *in_EAX;
    local_28 = in_EAX[1];
    local_18 = in_EAX[2];
    local_44 = 0x3f800000;
    local_30 = 0x3f800000;
    local_1c = 0x3f800000;
    FUN_0040d4db(&local_44,param_2);
    puVar4 = local_74;
    puVar5 = (undefined4 *)(*(int *)(iVar1 + 0xc) + 0x2c);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_005b64f0();
    FUN_0059fcd0(*(int *)(iVar1 + 0xc));
    FUN_00431f9e();
    (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8))(&local_c);
    FUN_0042a282((int)&local_c);
    pfVar2 = *(float **)(iVar1 + 0xac);
    if (pfVar2 != (float *)0x0) {
      param_2 = pfVar2;
      FUN_0056f0c0();
      FUN_0065ec80(&DAT_007a4a10 + param_1);
      FUN_00665f90(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x30),
                   (int *)&param_2);
      pfVar2[0x3d2] = 0.0;
      FUN_0065e770();
      FUN_0042b744();
      FUN_0065ecf0((int)pfVar2);
      local_c = 0;
      local_10 = 0;
      local_14 = 0;
      FUN_0065f7d0();
      local_c = 0;
      local_10 = 0;
      local_14 = 0;
      FUN_0065f940();
      FUN_0056f0d0();
    }
  }
  return;
}

