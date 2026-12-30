// FUN_00487654 at 00487654

undefined4 __thiscall FUN_00487654(void *this,float param_1,float *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  ulonglong uVar10;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  int *local_1c;
  int local_18;
  float local_14;
  int *local_10;
  int local_c;
  float local_8;
  
  local_20 = *(float *)(*(int *)(*(int *)((int)param_1 + 0x14) + 0x1a8) + 0xe88);
  if (local_20 != 0.0) {
    local_10 = (int *)(*param_2 * local_20 * 100.0);
    piVar3 = FUN_00414bc8((int)this);
    iVar2 = *piVar3;
    iVar6 = extraout_ECX;
    if (iVar2 != 0) {
      FUN_0056f0c0();
      iVar6 = extraout_ECX_00;
    }
    piVar3 = FUN_00414bc8(iVar6);
    piVar3 = *(int **)(*piVar3 + 0x14);
    uVar10 = FUN_006bc496();
    iVar6 = (int)uVar10 * 0x70 + *(int *)(*piVar3 + 0x140);
    local_18 = iVar6;
    if (iVar6 != 0) {
      local_c = FUN_00418f1f();
      if (local_c == iVar6) {
        local_c = FUN_00418f59(iVar6);
      }
      fVar8 = 0.0;
      if (0.0 <= *(float *)((int)param_1 + 0xb8)) {
        if (0.0 < *(float *)((int)param_1 + 0xb8)) {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = -1.0;
      }
      local_8 = fVar8 * *(float *)((int)param_1 + 0x270) * 0.485;
      FUN_0040e148(*(int *)((int)param_1 + 0x14));
      FUN_00418e26(iVar2);
      local_70 = local_60 + local_50 * local_8;
      local_6c = local_5c + local_4c * local_8;
      local_68 = local_58 + local_48 * local_8;
      local_50 = local_70;
      local_4c = local_6c;
      local_48 = local_68;
      FUN_00487606(extraout_ECX_01);
      piVar3 = local_10;
      FUN_00491963();
      local_1c = piVar3;
      pfVar4 = (float *)FUN_00418e26(iVar2);
      local_40 = local_40 + *pfVar4 * local_8;
      local_3c = local_3c + pfVar4[1] * local_8;
      local_38 = local_38 + pfVar4[2] * local_8;
      local_30 = local_40 - local_50;
      local_2c = local_3c - local_4c;
      local_28 = local_38 - local_48;
      FUN_00418660();
      local_8 = (float)CONCAT31(local_8._1_3_,0x80);
      if (*(float *)((int)param_1 + 0xb8) <= 0.0) {
        local_8 = (float)CONCAT31(local_8._1_3_,0x40);
      }
      iVar5 = FUN_00490424(&local_70,iVar2,iVar6,local_c,local_8,&local_50);
      if (iVar5 != 0) {
        local_30 = local_30 * -1.0;
        local_2c = local_2c * -1.0;
        local_28 = local_28 * -1.0;
        iVar6 = FUN_00490424(&local_40,iVar2,iVar6,local_c,local_8,&local_70);
        if (iVar6 != 0) {
          fVar8 = *(float *)(iVar2 + 8);
          local_1c = *(int **)(iVar2 + 0xc);
          local_70 = (local_70 + local_50) * 0.5;
          local_6c = (local_6c + local_4c) * 0.5;
          local_68 = (local_68 + local_48) * 0.5;
          local_40 = local_70;
          local_3c = local_6c;
          local_38 = local_68;
          local_14 = fVar8;
          if (fVar8 != 0.0) {
            FUN_0056f0c0();
          }
          piVar3 = (int *)FUN_00404687(fVar8,(uint)local_1c);
          local_1c = piVar3;
          if (local_14 != 0.0) {
            FUN_0056f0d0();
          }
          iVar6 = FUN_00491ae3((void *)*piVar3,&local_70,local_c);
          this_00 = (void *)*piVar3;
          iVar6 = (iVar6 - *(int *)((int)this_00 + 0x140)) / 0x70;
          iVar5 = FUN_00418b74(this_00,iVar6);
          local_14 = (float)iVar5;
          if (iVar5 < 0) {
            local_14 = local_14 + 4.2949673e+09;
          }
          iVar6 = FUN_00418b74(this_00,iVar6);
          local_10 = (int *)(float)iVar6;
          if (iVar6 < 0) {
            local_10 = (int *)((float)local_10 + 4.2949673e+09);
          }
          FUN_005c1360(&local_14,(float *)&local_10,10.0,local_40);
          local_14 = ((float)local_10 + local_14) * 0.5;
          FUN_00418d12(iVar2);
          local_30 = ((local_40 - local_50) * 0.1 + local_40) - local_50;
          local_2c = ((local_3c - local_4c) * 0.1 + local_3c) - local_4c;
          local_28 = ((local_38 - local_48) * 0.1 + local_38) - local_48;
          FUN_00418660();
          iVar6 = FUN_00490424(&local_50,iVar2,local_18,local_c,local_8,&local_70);
          fVar8 = param_1;
          if (iVar6 != 0) {
            puVar1 = (undefined4 *)((int)param_1 + 0x1c);
            param_1 = *(float *)((int)param_1 + 0x270);
            fVar7 = (float10)(**(code **)(*(int *)*puVar1 + 0x48))();
            fVar9 = 0.0;
            if (0.0 <= *(float *)((int)fVar8 + 0xb8)) {
              if (0.0 < *(float *)((int)fVar8 + 0xb8)) {
                fVar9 = 1.0;
              }
            }
            else {
              fVar9 = -1.0;
            }
            param_1 = fVar9 * (float)((float10)param_1 * (float10)0.5 + fVar7);
            pfVar4 = (float *)FUN_00418e26(iVar2);
            local_70 = local_70 - *pfVar4 * param_1;
            local_6c = local_6c - pfVar4[1] * param_1;
            local_68 = local_68 - pfVar4[2] * param_1;
            local_60 = local_70 - local_60;
            local_5c = local_6c - local_5c;
            local_58 = local_68 - local_58;
            FUN_00418660();
            iVar6 = *(int *)(*local_1c + 0x140);
            iVar5 = FUN_00418b74((void *)*local_1c,(local_c - iVar6) / 0x70);
            iVar6 = FUN_0049028c(&local_70,iVar2,local_18,iVar5 * 0x70 + iVar6,&param_1);
            if (iVar6 != 0) {
              iVar6 = (*(int *)(*local_1c + 0x144) - *(int *)(*local_1c + 0x140)) / 0x70;
              local_1c = (int *)(float)iVar6;
              if (iVar6 < 0) {
                local_1c = (int *)((float)local_1c + 4.2949673e+09);
              }
              fVar8 = param_1 - *(float *)(*(int *)(iVar2 + 0x14) + 8);
              if (fVar8 < 0.0) {
                fVar8 = fVar8 + (float)local_1c;
              }
              if (fVar8 < (float)local_1c * 0.5) {
                *param_2 = ((fVar8 * DAT_00798804) / local_20) * 0.01;
                FUN_0056f0d0();
                return 1;
              }
            }
          }
        }
      }
    }
    if (iVar2 != 0) {
      FUN_0056f0d0();
    }
  }
  return 0;
}

