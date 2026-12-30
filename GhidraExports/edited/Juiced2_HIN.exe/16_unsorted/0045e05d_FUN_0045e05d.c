// FUN_0045e05d at 0045e05d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045e05d(int param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float local_a8 [2];
  float local_a0;
  float local_98 [2];
  float local_90;
  float local_88 [2];
  float local_80;
  float local_78 [2];
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58 [4];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x3c);
    pfVar6 = (float *)((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + iVar2 + 100
                      );
    pfVar7 = local_58;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(param_1 + 0x1c);
    }
    if (puVar4 == (undefined4 *)0x0) {
      *(uint *)(iVar1 + 0x148) = *(uint *)(iVar1 + 0x148) | 0x40;
    }
    else {
      *(uint *)(iVar1 + 0x148) = *(uint *)(iVar1 + 0x148) & 0xffffffbf;
      local_58[3] = (float)*puVar4;
      local_24 = (float)puVar4[5];
      local_20 = (float)puVar4[6];
      local_3c = (float)puVar4[1] + param_3;
      local_2c = puVar4[2];
      local_28 = (float)puVar4[4];
      local_18 = local_24 * local_30 - local_20 * local_40;
      local_14 = local_20 * local_58[2] - local_28 * local_30;
      local_10 = local_28 * local_40 - local_24 * local_58[2];
      FUN_00418660();
      local_68 = local_14 * local_20 - local_10 * local_24;
      local_64 = local_10 * local_28 - local_20 * local_18;
      local_60 = local_24 * local_18 - local_14 * local_28;
      FUN_004581e2(local_78,local_a8);
      (**(code **)(**(int **)(param_2 + 4) + 0x14))(local_88,local_98);
      local_38 = ((local_78[0] - local_a8[0]) / (local_98[0] - local_88[0])) * DAT_00773778;
      local_58[0] = local_18 * local_38;
      fVar8 = ((local_70 - local_a0) / (local_90 - local_80)) * _DAT_0077377c;
      local_48 = local_14 * local_38;
      local_38 = local_10 * local_38;
      local_58[2] = fVar8 * local_68;
      local_40 = local_64 * fVar8;
      local_30 = local_60 * fVar8;
      local_58[1] = local_28;
      local_44 = local_24;
      local_34 = local_20;
      FUN_005b69d0((undefined8 *)local_58);
    }
  }
  return;
}

