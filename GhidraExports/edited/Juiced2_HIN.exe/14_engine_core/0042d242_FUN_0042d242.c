// FUN_0042d242 at 0042d242

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042d242(void *this,float param_1)

{
  uint *puVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_48;
  float local_40;
  float local_3c;
  float local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  
  iVar4 = *(int *)((int)this + 0xec);
  if (iVar4 == 3) {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x148);
    *puVar1 = *puVar1 & 0xffffffbf;
  }
  else {
    local_3c = *(float *)((int)this + 0x30);
    local_48 = 0.0;
    if (*(int *)((int)this + 0xb0) != 0) {
      local_48 = (*(float *)(*(int *)((int)this + 0xb0) + 0x10) / *(float *)((int)this + 0xc0)) *
                 _DAT_0077911c;
      if (0.0 <= local_48) {
        if (1.0 < local_48) {
          local_48 = 1.0;
        }
      }
      else {
        local_48 = 0.0;
      }
    }
    if ((0.0 < *(float *)((int)this + 0x110)) &&
       (fVar8 = *(float *)((int)this + 0x110) - param_1, *(float *)((int)this + 0x110) = fVar8,
       fVar8 <= 0.0)) {
      local_48 = 1.0;
      local_3c = 2000.0;
    }
    if ((*(int *)((int)this + 0x60) != 0) && (0.0 < local_48)) {
      if ((iVar4 == 0) || (iVar4 == 1)) {
        local_40 = *(float *)((int)this + 0x34);
        if (0.0 <= local_40) {
          if (1000.0 < local_40) {
            local_40 = 1000.0;
          }
        }
        else {
          local_40 = 0.0;
        }
        fVar8 = (*(float *)((int)this + 200) * param_1) / (local_48 + 0.0125) +
                *(float *)((int)this + 0xc4);
        FUN_0042b6f4();
        *(float *)((int)this + 0xc4) = fVar8;
        fVar6 = FUN_0040100c(fVar8 * 0.3);
        fVar7 = FUN_0040100c(*(float *)((int)this + 0xc4));
        uVar2 = *(uint *)((int)this + 0x60);
        local_10 = 0x3f800000;
        local_24 = 0x3f800000;
        local_38[0] = 1.0;
        local_18 = 0;
        local_28 = 0;
        local_14 = 0;
        local_38[1] = 0.0;
        local_20 = 0;
        local_38[2] = 0.0;
        local_40 = -(ABS((float)(fVar7 + (float10)(float)fVar6)) * local_48 * param_1) *
                   *(float *)((int)this + 0xcc) * local_40;
        if ((uVar2 & 4) == 0) {
          if ((uVar2 & 8) == 0) {
            if ((uVar2 & 0x10) == 0) {
              local_38[0] = 1.0;
              local_38[1] = 0.0;
              local_38[2] = 0.0;
              local_28 = 0;
              local_24 = 0x3f800000;
              local_20 = 0;
              local_18 = 0;
              local_14 = 0;
              local_10 = 0x3f800000;
            }
            else {
              FUN_0040d46e(local_40);
            }
          }
          else {
            FUN_0040d3ff(local_40);
          }
        }
        else {
          FUN_0040d38e(local_40);
        }
        iVar4 = *(int *)(*(int *)((int)this + 0xe4) + 0x1c);
        fVar10 = *(float *)(*(int *)((int)this + 0xb4) + 0x4c) * 0.01;
        fVar8 = *(float *)(*(int *)((int)this + 0xb4) + 0x48) * 0.01;
        pfVar3 = (float *)((uint)(*(uint *)(iVar4 + 0xc4) < *(uint *)(iVar4 + 200)) * 0x30 +
                          iVar4 + 100);
        fVar9 = pfVar3[1] * fVar10 + *pfVar3 * fVar8 + pfVar3[2] * 0.0;
        fVar11 = pfVar3[5] * fVar10 + pfVar3[4] * fVar8 + pfVar3[6] * 0.0;
        fVar10 = pfVar3[9] * fVar10 + pfVar3[8] * fVar8 + pfVar3[10] * 0.0;
        fVar8 = *(float *)((int)this + 0xf0);
        if ((*(float *)((int)this + 0xf0) <= fVar9) &&
           (fVar8 = fVar9, *(float *)((int)this + 0x100) < fVar9)) {
          fVar8 = *(float *)((int)this + 0x100);
        }
        fVar9 = *(float *)((int)this + 0xf4);
        if ((fVar9 <= fVar11) && (fVar9 = fVar11, *(float *)((int)this + 0x104) < fVar11)) {
          fVar9 = *(float *)((int)this + 0x104);
        }
        fVar11 = *(float *)((int)this + 0xf8);
        if ((fVar11 <= fVar10) && (fVar11 = fVar10, *(float *)((int)this + 0x108) < fVar10)) {
          fVar11 = *(float *)((int)this + 0x108);
        }
        local_38[3] = fVar8 * local_48 + *(float *)((int)this + 0xd0);
        local_1c = *(float *)((int)this + 0xd4) + fVar9 * local_48;
        local_c = *(float *)((int)this + 0xd8) + fVar11 * local_48;
        pfVar3 = local_38;
        pfVar5 = (float *)(*(int *)((int)this + 0xc) + 0x2c);
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar5 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar5 = pfVar5 + 1;
        }
        FUN_005b64f0();
      }
      if ((((*(byte *)((int)this + 0x60) & 0x40) != 0) && (1.0 <= local_48)) && (1000.0 < local_3c))
      {
        FUN_0042cb88((int)this);
        *(undefined4 *)(*(int *)((int)this + 0xb0) + 0x10) = 0x41a00000;
      }
    }
  }
  FUN_0042d908(this,param_1);
  return;
}

