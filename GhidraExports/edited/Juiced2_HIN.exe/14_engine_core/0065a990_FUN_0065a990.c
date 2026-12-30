// FUN_0065a990 at 0065a990

int FUN_0065a990(int *param_1,int *param_2,void *param_3,int *param_4)

{
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int *piVar6;
  undefined4 extraout_ECX_00;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint local_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined4 *local_ac;
  float local_a8;
  float local_a4;
  undefined4 uStack_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float afStack_60 [24];
  
  param_1[0x350] = in_EAX;
  iVar5 = *(int *)(param_1[0x3ff] + 0x70) - *(int *)(param_1[0x3ff] + 0x6c);
  iVar3 = iVar5 >> 0x1f;
  iVar8 = 0;
  local_b8 = 0;
  if (iVar5 / 0x28 + iVar3 != iVar3) {
    do {
      local_ac = *(undefined4 **)(*(int *)(param_1[0x3ff] + 0x6c) + iVar8);
      iVar5 = *(int *)(param_1[0x3ff] + 0x6c) + iVar8;
      local_a8 = *(float *)(iVar5 + 4);
      local_a4 = *(float *)(iVar5 + 8);
      local_9c = *(float *)(iVar5 + 0x10);
      local_98 = *(float *)(iVar5 + 0x14);
      local_94 = *(float *)(iVar5 + 0x18);
      iVar3 = FUN_006a7cb0((float *)&local_ac,param_2,(float *)(param_1 + 0x33b));
      if (((iVar3 != 0) && (fVar11 = (float)param_1[0x343], 0.0 <= fVar11)) &&
         (fVar11 <= *(float *)(iVar5 + 0x20))) {
        fVar11 = *(float *)(iVar5 + 0x20) - fVar11;
        param_1[0x343] = (int)fVar11;
        fVar9 = *(float *)(iVar5 + 0x18) * (float)param_1[0x341] +
                *(float *)(iVar5 + 0x14) * (float)param_1[0x340] +
                (float)param_1[0x33f] * *(float *)(iVar5 + 0x10);
        if (fVar9 <= 0.0) {
          param_1[0x343] = (int)(-0.0 - fVar11 * fVar9);
        }
        else {
          param_1[0x343] = (int)((*(float *)(iVar5 + 0x20) - fVar11) * fVar9);
        }
        (**(code **)(*param_1 + 0x18))
                  (*(int *)(param_1[0x3ff] + 0x6c) + 0x24 + iVar8,param_1 + 0x33b,param_4,1);
      }
      local_b8 = local_b8 + 1;
      iVar8 = iVar8 + 0x28;
    } while (local_b8 <
             (uint)((*(int *)(param_1[0x3ff] + 0x70) - *(int *)(param_1[0x3ff] + 0x6c)) / 0x28));
  }
  iVar5 = *(int *)(param_1[0x3ff] + 0x80) - *(int *)(param_1[0x3ff] + 0x7c);
  iVar3 = iVar5 >> 0x1f;
  iVar8 = 0;
  local_b8 = 0;
  if (iVar5 / 0x7c + iVar3 != iVar3) {
    do {
      local_ac = *(undefined4 **)(*(int *)(param_1[0x3ff] + 0x7c) + iVar8);
      iVar5 = *(int *)(param_1[0x3ff] + 0x7c) + iVar8;
      local_a8 = *(float *)(iVar5 + 4);
      local_a4 = *(float *)(iVar5 + 8);
      local_9c = *(float *)(iVar5 + 0x10);
      iVar3 = FUN_006708f0(param_3,5.0);
      if ((iVar3 == 0) && (FUN_00655550(param_2 + 2,iVar5,&piStack_b4), piStack_b4 != (int *)0x0)) {
        pfVar7 = afStack_60;
        piStack_b0 = piStack_b4;
        do {
          local_ac = (undefined4 *)pfVar7[-5];
          local_a8 = pfVar7[-4];
          local_a4 = pfVar7[-3];
          local_9c = pfVar7[-1];
          local_98 = *pfVar7;
          local_94 = pfVar7[1];
          fStack_80 = local_94;
          fStack_7c = local_98;
          fStack_78 = local_9c;
          iVar3 = FUN_006a7cb0((float *)&local_ac,param_2,(float *)(param_1 + 0x33b));
          if (((iVar3 != 0) && (fVar11 = (float)param_1[0x343], 0.0 <= fVar11)) &&
             (fVar9 = pfVar7[3], fVar11 <= fVar9)) {
            fVar11 = fVar9 - fVar11;
            param_1[0x343] = (int)fVar11;
            fVar10 = (float)param_1[0x341] * fStack_80 + (float)param_1[0x340] * fStack_7c +
                     fStack_78 * (float)param_1[0x33f];
            if (fVar10 <= 0.0) {
              param_1[0x343] = (int)(-0.0 - fVar11 * fVar10);
            }
            else {
              param_1[0x343] = (int)((fVar9 - fVar11) * fVar10);
            }
            FUN_0065e640(*(undefined4 *)(param_1[0x3ff] + 0x7c),param_4);
          }
          pfVar7 = pfVar7 + 9;
          piStack_b0 = (int *)((int)piStack_b0 + -1);
        } while (piStack_b0 != (int *)0x0);
      }
      local_b8 = local_b8 + 1;
      iVar8 = iVar8 + 0x7c;
    } while (local_b8 <
             (uint)((*(int *)(param_1[0x3ff] + 0x80) - *(int *)(param_1[0x3ff] + 0x7c)) / 0x7c));
  }
  iVar3 = param_1[0x3ff];
  local_b8 = 0;
  if (*(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c) >> 2 == 0) {
    param_1[0x350] = 0;
    return iVar3 + 0x4c;
  }
  do {
    iVar3 = param_1[0x3ff];
    if (local_b8 < (uint)(*(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c) >> 2)) {
      piStack_b4 = (int *)(*(int *)(iVar3 + 0x4c) + local_b8 * 4);
    }
    else {
      piStack_b4 = &DAT_007b5b74;
    }
    piVar2 = piStack_b4;
    iVar3 = *piStack_b4;
    if ((iVar3 != 0) && (iVar5 = FUN_00670820(param_3,5.0), iVar5 == 0)) {
      piVar6 = (int *)(iVar3 + 0x3c);
      if ((uint)((*(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c)) / 0x30) < 0x29) {
        iVar5 = *(int *)(iVar3 + 0x40) - *piVar6;
        iVar3 = iVar5 >> 0x1f;
        uVar4 = 0;
        if (iVar5 / 0x30 + iVar3 != iVar3) {
          piStack_b0 = (int *)0x0;
          do {
            piVar2 = piStack_b0;
            iVar3 = *piVar6;
            local_ac = *(undefined4 **)((int)piStack_b0 + iVar3 + 8);
            local_a8 = *(float *)((int)piStack_b0 + iVar3 + 0xc);
            local_a4 = *(float *)((int)piStack_b0 + iVar3 + 0x10);
            local_9c = *(float *)((int)piStack_b0 + iVar3 + 0x18);
            local_98 = *(float *)((int)piStack_b0 + iVar3 + 0x1c);
            local_94 = *(float *)((int)piStack_b0 + iVar3 + 0x20);
            iVar5 = FUN_006a7cb0((float *)&local_ac,param_2,(float *)(param_1 + 0x33b));
            if (((iVar5 != 0) && (fVar11 = (float)param_1[0x343], 0.0 <= fVar11)) &&
               (fVar9 = *(float *)((int)piVar2 + iVar3 + 0x28), fVar11 <= fVar9)) {
              fVar9 = fVar9 - fVar11;
              param_1[0x343] = (int)fVar9;
              fVar11 = *(float *)((int)piVar2 + iVar3 + 0x20) * (float)param_1[0x341] +
                       *(float *)((int)piVar2 + iVar3 + 0x1c) * (float)param_1[0x340] +
                       *(float *)((int)piVar2 + iVar3 + 0x18) * (float)param_1[0x33f];
              if (fVar11 <= 0.0) {
                param_1[0x343] = (int)(-0.0 - fVar11 * fVar9);
              }
              else {
                param_1[0x343] = (int)((*(float *)((int)piVar2 + iVar3 + 0x28) - fVar9) * fVar11);
              }
              FUN_0065e640(extraout_ECX_00,param_4);
            }
            iVar3 = *piStack_b4;
            piStack_b0 = piStack_b0 + 0xc;
            piVar6 = (int *)(iVar3 + 0x3c);
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)((*(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c)) / 0x30));
        }
      }
      else {
        uVar4 = 0;
        if (*(int *)(iVar3 + 0x54) - *(int *)(iVar3 + 0x50) >> 2 != 0) {
          do {
            *(undefined4 *)
             (*(int *)(*(int *)(iVar3 + 0x50) + uVar4 * 4) * 0x30 + 0x2c + *(int *)(iVar3 + 0x3c)) =
                 0;
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)(*(int *)(iVar3 + 0x54) - *(int *)(iVar3 + 0x50) >> 2));
        }
        *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x50);
        this = (void *)*piVar2;
        puVar1 = *(undefined4 **)((int)this + 0x4c);
        *(undefined4 *)((int)this + 0x6c) = 1;
        if (puVar1 != (undefined4 *)0x0) {
          uStack_a0 = *puVar1;
          local_a8 = (float)puVar1[0x1a];
          local_9c = (float)puVar1[1];
          local_98 = (float)puVar1[2];
          uStack_90 = puVar1[4];
          uStack_8c = puVar1[5];
          uStack_88 = puVar1[6];
          local_a4 = 0.0;
          local_ac = puVar1;
          FUN_00652d10(this,&local_ac,param_3,5.0);
        }
        iVar3 = *piStack_b4;
        uVar4 = 0;
        if (*(int *)(iVar3 + 0x54) - *(int *)(iVar3 + 0x50) >> 2 != 0) {
          do {
            iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + uVar4 * 4) * 0x30;
            local_ac = *(undefined4 **)(iVar5 + 8 + *(int *)(iVar3 + 0x3c));
            iVar3 = iVar5 + 8 + *(int *)(iVar3 + 0x3c);
            local_a8 = *(float *)(iVar3 + 4);
            local_a4 = *(float *)(iVar3 + 8);
            local_9c = *(float *)(iVar3 + 0x10);
            local_98 = *(float *)(iVar3 + 0x14);
            local_94 = *(float *)(iVar3 + 0x18);
            iVar5 = FUN_006a7cb0((float *)&local_ac,param_2,(float *)(param_1 + 0x33b));
            if (((iVar5 != 0) && (fVar11 = (float)param_1[0x343], 0.0 <= fVar11)) &&
               (fVar11 <= *(float *)(iVar3 + 0x20))) {
              fVar11 = *(float *)(iVar3 + 0x20) - fVar11;
              param_1[0x343] = (int)fVar11;
              fVar9 = *(float *)(iVar3 + 0x18) * (float)param_1[0x341] +
                      *(float *)(iVar3 + 0x14) * (float)param_1[0x340] +
                      *(float *)(iVar3 + 0x10) * (float)param_1[0x33f];
              if (fVar9 <= 0.0) {
                param_1[0x343] = (int)(-0.0 - fVar9 * fVar11);
              }
              else {
                param_1[0x343] = (int)((*(float *)(iVar3 + 0x20) - fVar11) * fVar9);
              }
              FUN_0065e640(extraout_ECX,param_4);
            }
            iVar3 = *piStack_b4;
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)(*(int *)(iVar3 + 0x54) - *(int *)(iVar3 + 0x50) >> 2));
        }
      }
    }
    iVar3 = param_1[0x3ff];
    local_b8 = local_b8 + 1;
  } while (local_b8 < (uint)(*(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c) >> 2));
  param_1[0x350] = 0;
  return iVar3 + 0x4c;
}

