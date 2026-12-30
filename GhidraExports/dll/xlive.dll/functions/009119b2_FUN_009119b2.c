// FUN_009119b2 at 009119b2

undefined4 __thiscall
FUN_009119b2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int param_6,int *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  undefined1 local_94 [64];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((param_1[0x19] != 0) && ((param_1[0x1f] == 0 || (0 < *param_7)))) {
    D3DXMatrixTranslation(local_94,(float)param_1[0xc],(float)param_1[0xd],0);
    D3DXMatrixMultiply(local_94,local_94,param_3);
    FUN_009202be(param_2,local_94);
    FUN_0092041d(param_2,param_6 << 0x18 | 0xffffff);
    FUN_00921614(param_2,param_1[0x19]);
    fVar1 = (float)param_1[0xc];
    fVar2 = (float)param_1[0xd];
    local_10 = fVar2;
    if (fVar2 < (float)param_5[1]) {
      local_10 = (float)param_5[1];
    }
    local_8 = (float)param_1[0xf] + fVar2;
    if ((float)param_5[3] < (float)param_1[0xf] + fVar2) {
      local_8 = (float)param_5[3];
    }
    local_14 = fVar1;
    if (fVar1 < (float)*param_5) {
      local_14 = (float)*param_5;
    }
    local_c = (float)param_1[0xe] + fVar1;
    if ((float)param_5[2] < (float)param_1[0xe] + fVar1) {
      local_c = (float)param_5[2];
    }
    local_10 = local_10 - (float)param_1[0xd];
    local_8 = local_8 - (float)param_1[0xd];
    if (local_8 < local_10) {
      local_8 = local_10;
    }
    local_14 = local_14 - (float)param_1[0xc];
    local_c = local_c - (float)param_1[0xc];
    if (local_c < local_14) {
      local_c = local_14;
    }
    fVar1 = local_10 / (float)param_1[0xf];
    fVar2 = local_8 / (float)param_1[0xf];
    fVar3 = local_14 / (float)param_1[0xe];
    fVar4 = local_c / (float)param_1[0xe];
    fVar6 = (float10)FUN_00920682(param_2);
    local_50 = (float)fVar6;
    local_54 = local_14 - local_50;
    local_40 = local_10 - local_50;
    local_34 = local_c - local_50;
    local_50 = local_8 - local_50;
    local_4c = fVar3;
    local_48 = fVar2;
    local_44 = local_54;
    local_3c = fVar3;
    local_38 = fVar1;
    local_30 = local_50;
    local_2c = fVar4;
    local_28 = fVar2;
    local_24 = local_34;
    local_20 = local_40;
    local_1c = fVar4;
    local_18 = fVar1;
    local_14 = local_54;
    local_10 = local_40;
    local_c = local_34;
    local_8 = local_50;
    FUN_00920651(param_2,1,2,&local_54,4);
    if (param_1[0x1f] != 0) {
      iVar5 = (**(code **)(*param_1 + 0x18))();
      *param_7 = *param_7 - iVar5;
    }
  }
  return 0;
}

