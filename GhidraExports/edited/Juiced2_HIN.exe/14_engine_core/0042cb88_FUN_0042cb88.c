// FUN_0042cb88 at 0042cb88

void FUN_0042cb88(int param_1)

{
  int *piVar1;
  byte *pbVar2;
  uint *puVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float10 fVar12;
  undefined4 local_bc [15];
  float local_80;
  float local_70;
  float local_60;
  float local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  iVar6 = param_1;
  local_1c = 0.0;
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x20) == 0) {
    piVar1 = (int *)(param_1 + 0xac);
    if (*piVar1 != 0) {
      FUN_006601e0();
      iVar8 = *piVar1;
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(*(int *)(iVar8 + 0xffc) + 0xd8);
      FUN_0065a070(iVar8);
    }
    local_1c = 1.4013e-45;
  }
  else {
    if (*(int *)(param_1 + 0xac) != 0) {
      FUN_00431f9e();
      FUN_00666c70(*(int *)(*(int *)(iVar6 + 0x18) + 0x30),&param_1);
      FUN_0042a282((int)&local_24);
      if (param_1 != 0) {
        local_34 = 0x3f800000;
        local_48 = 0x3f800000;
        local_5c[0] = 1.0;
        puVar9 = (undefined4 *)(*(int *)(iVar6 + 0xc) + 0x2c);
        puVar10 = local_bc;
        for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        local_3c = 0;
        local_4c = 0;
        local_38 = 0;
        local_5c[1] = 0.0;
        local_44 = 0;
        local_5c[2] = 0.0;
        FUN_005a7230(local_5c);
        pfVar7 = (float *)FUN_0040e057(extraout_EDX);
        local_5c[3] = *pfVar7 * 100.0;
        local_40 = pfVar7[1] * 100.0;
        local_30 = pfVar7[2] * 100.0;
        FUN_0040d4db(local_bc,local_5c);
        FUN_005a73a0();
        piVar1 = (int *)(iVar6 + 0xac);
        FUN_0065eea0();
        local_2c = local_80 * 0.01;
        local_28 = local_70 * 0.01;
        local_24 = local_60 * 0.01;
        FUN_0065ed80(extraout_ECX,&local_2c);
        FUN_0065f650();
        FUN_00665f90(*(int *)(*(int *)(iVar6 + 0x18) + 0x30),piVar1);
        *(undefined4 *)(*piVar1 + 0xf48) = 0;
        FUN_0065e770();
        FUN_0042b744();
        uVar5 = *(uint *)(iVar6 + 0xe8);
        if ((uVar5 & 2) == 0) {
          if ((uVar5 & 0x300) == 0) {
            if ((uVar5 & 0xc4) != 0) {
              fVar12 = FUN_0040d723();
              local_18 = (float)((fVar12 - (float10)0.5) * (float10)4.0);
              fVar12 = FUN_0040d723();
              iVar8 = *piVar1;
              local_18 = *(float *)(iVar8 + 0xe60) + local_18;
              local_14 = *(float *)(iVar8 + 0xe64) + 4.0;
              local_10 = *(float *)(iVar8 + 0xe68) + (float)((fVar12 - (float10)0.5) * (float10)4.0)
              ;
              FUN_0065f650();
              fVar12 = FUN_0040d723();
              local_20 = (float)fVar12;
              fVar12 = FUN_0040d723();
              local_1c = (float)fVar12;
              fVar12 = FUN_0040d723();
              local_18 = local_20 * 4.0;
              local_14 = local_1c * 4.0;
              local_10 = (float)fVar12 * 4.0;
              FUN_0065f940();
            }
            local_1c = 1.4013e-45;
          }
          else {
            if ((uVar5 & 0x100) == 0) {
              local_18 = 0.15;
            }
            else {
              local_18 = -0.15;
            }
            local_14 = 0.0;
            local_10 = 0.0;
            FUN_0065feb0();
            local_24 = -1.0;
            local_2c = 0.0;
            local_28 = 0.0;
            local_20 = 0.4;
            local_18 = 0.0;
            local_14 = 0.0;
            local_10 = 0.0;
            FUN_006600d0(*piVar1);
            iVar8 = *piVar1;
            *(undefined4 *)(iVar8 + 0x14) = 0;
            FUN_0065a070(iVar8);
            *(undefined4 *)(iVar6 + 0xec) = 2;
            fVar12 = FUN_0040d723();
            *(float *)(iVar6 + 0x110) = (float)(fVar12 + fVar12);
          }
        }
        else {
          fVar4 = *(float *)(*(int *)(*(int *)(iVar6 + 0xe4) + 0x1b4) + 0x138);
          pfVar7 = (float *)(*(int *)(*(int *)(iVar6 + 0xe4) + 0x1b0) + 0x138);
          local_18 = 0.7;
          local_20 = 0.7;
          if (*pfVar7 <= fVar4 && fVar4 != *pfVar7) {
            local_18 = -0.7;
            local_20 = -0.7;
          }
          local_14 = 0.2;
          local_10 = 0.0;
          FUN_0065feb0();
          local_18 = local_20;
          local_14 = -0.2;
          local_10 = 0.0;
          FUN_0065feb0();
          local_24 = -1.0;
          local_2c = 0.0;
          local_28 = 0.0;
          local_20 = 0.2;
          local_18 = 0.0;
          local_14 = 0.0;
          local_10 = 0.0;
          FUN_006600d0(*piVar1);
          iVar8 = *piVar1;
          *(undefined4 *)(iVar8 + 0x14) = 0;
          FUN_0065a070(iVar8);
          *(undefined4 *)(iVar6 + 0xec) = 2;
          fVar12 = FUN_0040d723();
          iVar8 = *piVar1;
          *(float *)(iVar6 + 0x110) = (float)(fVar12 * (float10)4.0);
          *(undefined1 **)(iVar8 + 0xf8c) = &LAB_0042c94f;
          *(int *)(iVar8 + 0xf90) = iVar6;
        }
        FUN_0056f0d0();
      }
    }
    local_5c[1] = 0.0;
    local_5c[2] = 0.0;
    local_4c = 0;
    local_44 = 0;
    local_3c = 0;
    local_38 = 0;
    local_5c[3] = (float)*(undefined4 *)(iVar6 + 0xd0);
    local_40 = (float)*(undefined4 *)(iVar6 + 0xd4);
    local_5c[0] = 1.0;
    local_48 = 0x3f800000;
    local_34 = 0x3f800000;
    local_30 = (float)*(undefined4 *)(iVar6 + 0xd8);
    pfVar7 = local_5c;
    pfVar11 = (float *)(*(int *)(iVar6 + 0xc) + 0x2c);
    for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar11 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar11 = pfVar11 + 1;
    }
    FUN_005b64f0();
    FUN_00431f9e();
    FUN_005b6640(*(int *)(*(int *)(iVar6 + 0xc) + 0x20),(int)&local_24,1,0);
    FUN_0042a282((int)&local_24);
    FUN_0040d741(*(int *)(iVar6 + 0xc));
  }
  if (local_1c != 0.0) {
    if (*(int *)(iVar6 + 0xe0) != 0) {
      iVar8 = *(int *)(iVar6 + 0xac);
      *(undefined1 **)(iVar8 + 0xf8c) = &LAB_0042c94f;
      *(int *)(iVar8 + 0xf90) = iVar6;
    }
    iVar8 = *(int *)(iVar6 + 0xc);
    *(undefined4 *)(iVar6 + 0x60) = 0;
    *(undefined4 *)(iVar6 + 0xec) = 3;
    *(undefined4 *)(iVar6 + 0x114) =
         *(undefined4 *)(iVar8 + 8 + (uint)(*(uint *)(iVar8 + 0x10) < *(uint *)(iVar8 + 0x14)) * 4);
    FUN_0040d741(iVar8);
  }
  if (*(int *)(iVar6 + 0xe4) != 0) {
    pbVar2 = (byte *)(*(int *)(iVar6 + 0xe4) + 0xb00);
    *pbVar2 = *pbVar2 | *(byte *)(iVar6 + 0xe8);
  }
  if (*(int *)(iVar6 + 0x14) != 0) {
    puVar3 = (uint *)(*(int *)(iVar6 + 0x14) + 0x148);
    *puVar3 = *puVar3 & 0xffffffbf;
  }
  return;
}

