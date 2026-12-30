// FUN_0043066d at 0043066d

void FUN_0043066d(int param_1,int *param_2,float *param_3)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 local_70 [12];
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
  undefined1 local_10 [4];
  int local_c [2];
  
  if (((int)DAT_007a478c - (int)DAT_007a4788 & 0xfffffffcU) != 0) {
    iVar1 = DAT_007a478c[-1];
    if (DAT_007a4788 < DAT_007a478c) {
      DAT_007a478c = DAT_007a478c + -1;
    }
    local_c[0] = iVar1;
    FUN_0042a6cb(local_c);
    *(undefined4 *)(iVar1 + 0xb0) = 1;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    local_3c = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    local_34 = *in_EAX;
    local_24 = in_EAX[1];
    local_14 = in_EAX[2];
    local_40 = 0x3f800000;
    local_2c = 0x3f800000;
    local_18 = 0x3f800000;
    FUN_0040d4db(&local_40,param_3);
    puVar3 = local_70;
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0xc) + 0x2c);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_005b64f0();
    FUN_0059fcd0(*(int *)(iVar1 + 0xc));
    FUN_00431f9e();
    (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8))(local_10);
    FUN_0042a282((int)local_10);
    pfVar5 = *(float **)(iVar1 + 0xac);
    param_3 = pfVar5;
    if (pfVar5 == (float *)0x0) {
      FUN_00431f9e();
      FUN_006532f0((int)local_10,param_2);
      FUN_0042a213();
      if (param_1 != 0) {
        FUN_0056f0d0();
      }
      FUN_0042a282((int)local_10);
      pfVar5 = param_3;
      pfVar6 = param_3;
      if (param_3 != (float *)0x0) {
        FUN_0056f0c0();
      }
      FUN_0042dbd5(iVar1,(int)pfVar6);
    }
    else {
      FUN_0056f0c0();
    }
    if (pfVar5 != (float *)0x0) {
      FUN_0065ec80(param_2);
      FUN_00665f90(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x30),
                   (int *)&param_3);
      pfVar5[0x3d2] = 0.0;
      FUN_0065e770();
      FUN_0042b744();
      FUN_0065ecf0((int)pfVar5);
      FUN_0065f7d0();
      FUN_0065f940();
      FUN_0056f0d0();
    }
  }
  return;
}

