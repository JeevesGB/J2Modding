// FUN_0065a460 at 0065a460

int FUN_0065a460(int *param_1,float *param_2,int *param_3)

{
  void *this;
  int *piVar1;
  bool bVar2;
  int in_EAX;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *local_54;
  uint uStack_50;
  float local_4c;
  float local_48;
  float local_44;
  float fStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar1 = param_1;
  param_1[0x350] = in_EAX;
  iVar4 = *(int *)(param_1[0x3ff] + 0x60) - *(int *)(param_1[0x3ff] + 0x5c);
  iVar3 = iVar4 >> 0x1f;
  uVar5 = 0;
  if (iVar4 / 0x24 + iVar3 != iVar3) {
    do {
      bVar2 = FUN_006a82f0((float *)(param_1 + 0x33b),param_2);
      if (CONCAT31(extraout_var,bVar2) != 0) {
        FUN_0065e640(*(undefined4 *)(param_1[0x3ff] + 0x5c),param_3);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((*(int *)(param_1[0x3ff] + 0x60) - *(int *)(param_1[0x3ff] + 0x5c)) /
                           0x24));
  }
  iVar4 = *(int *)(param_1[0x3ff] + 0x70) - *(int *)(param_1[0x3ff] + 0x6c);
  iVar3 = iVar4 >> 0x1f;
  iVar6 = 0;
  param_1 = (int *)0x0;
  if (iVar4 / 0x28 + iVar3 != iVar3) {
    do {
      local_4c = *(float *)(*(int *)(piVar1[0x3ff] + 0x6c) + iVar6);
      iVar4 = *(int *)(piVar1[0x3ff] + 0x6c) + iVar6;
      local_48 = *(float *)(iVar4 + 4);
      local_44 = *(float *)(iVar4 + 8);
      local_3c = *(undefined4 *)(iVar4 + 0x10);
      local_38 = *(undefined4 *)(iVar4 + 0x14);
      local_34 = *(undefined4 *)(iVar4 + 0x18);
      iVar3 = FUN_006a7970(param_2,&local_4c);
      if (((iVar3 != 0) && (fVar8 = (float)piVar1[0x343], 0.0 <= fVar8)) &&
         (fVar8 <= *(float *)(iVar4 + 0x20))) {
        fVar8 = *(float *)(iVar4 + 0x20) - fVar8;
        piVar1[0x343] = (int)fVar8;
        fVar7 = *(float *)(iVar4 + 0x18) * (float)piVar1[0x341] +
                *(float *)(iVar4 + 0x14) * (float)piVar1[0x340] +
                *(float *)(iVar4 + 0x10) * (float)piVar1[0x33f];
        if (fVar7 <= 0.0) {
          piVar1[0x343] = (int)(-0.0 - fVar8 * fVar7);
        }
        else {
          piVar1[0x343] = (int)((*(float *)(iVar4 + 0x20) - fVar8) * fVar7);
        }
        (**(code **)(*piVar1 + 0x18))
                  (*(int *)(piVar1[0x3ff] + 0x6c) + 0x24 + iVar6,piVar1 + 0x33b,param_3,1);
      }
      param_1 = (int *)((int)param_1 + 1);
      iVar6 = iVar6 + 0x28;
    } while (param_1 < (int *)((*(int *)(piVar1[0x3ff] + 0x70) - *(int *)(piVar1[0x3ff] + 0x6c)) /
                              0x28));
  }
  iVar3 = piVar1[0x3ff];
  param_1 = (int *)0x0;
  if (*(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c) >> 2 != 0) {
    do {
      iVar3 = piVar1[0x3ff];
      if (param_1 < (int *)(*(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c) >> 2)) {
        local_54 = (int *)(*(int *)(iVar3 + 0x4c) + (int)param_1 * 4);
      }
      else {
        local_54 = &DAT_007b5b74;
      }
      local_48 = param_2[0xd];
      local_44 = param_2[0xe];
      local_4c = param_2[0xc];
      fStack_40 = local_44 * param_2[2] + local_48 * param_2[1] + local_4c * *param_2;
      iVar3 = *local_54;
      fVar8 = *(float *)(iVar3 + 0x80);
      fVar7 = *(float *)(iVar3 + 0x84);
      fVar9 = *(float *)(iVar3 + 0x88);
      if (0.0 < local_4c) {
        fVar8 = *(float *)(iVar3 + 0x70);
      }
      if (0.0 < local_48) {
        fVar7 = *(float *)(iVar3 + 0x74);
      }
      if (0.0 < local_44) {
        fVar9 = *(float *)(iVar3 + 0x78);
      }
      if (fVar9 * local_44 + fVar7 * local_48 + fVar8 * local_4c <= fStack_40) {
        uVar5 = 0;
        if (*(int *)(iVar3 + 0x54) - *(int *)(iVar3 + 0x50) >> 2 != 0) {
          do {
            *(undefined4 *)
             (*(int *)(*(int *)(iVar3 + 0x50) + uVar5 * 4) * 0x30 + 0x2c + *(int *)(iVar3 + 0x3c)) =
                 0;
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(*(int *)(iVar3 + 0x54) - *(int *)(iVar3 + 0x50) >> 2));
        }
        *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x50);
        this = (void *)*local_54;
        puStack_2c = *(undefined4 **)((int)this + 0x4c);
        *(undefined4 *)((int)this + 0x6c) = 1;
        if (puStack_2c != (undefined4 *)0x0) {
          uStack_20 = *puStack_2c;
          uStack_28 = puStack_2c[0x1a];
          uStack_1c = puStack_2c[1];
          uStack_18 = puStack_2c[2];
          uStack_10 = puStack_2c[4];
          uStack_c = puStack_2c[5];
          uStack_8 = puStack_2c[6];
          uStack_24 = 0;
          FUN_00652d10(this,&puStack_2c,&local_4c,1.0);
        }
        iVar3 = *local_54;
        uStack_50 = 0;
        if (*(int *)(iVar3 + 0x54) - *(int *)(iVar3 + 0x50) >> 2 != 0) {
          do {
            iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + uStack_50 * 4) * 0x30;
            puStack_2c = *(undefined4 **)(iVar4 + 8 + *(int *)(iVar3 + 0x3c));
            iVar3 = iVar4 + 8 + *(int *)(iVar3 + 0x3c);
            uStack_28 = *(undefined4 *)(iVar3 + 4);
            uStack_24 = *(undefined4 *)(iVar3 + 8);
            uStack_1c = *(undefined4 *)(iVar3 + 0x10);
            uStack_18 = *(undefined4 *)(iVar3 + 0x14);
            uStack_14 = *(undefined4 *)(iVar3 + 0x18);
            iVar4 = FUN_006a7970(param_2,(float *)&puStack_2c);
            if (((iVar4 != 0) && (fVar8 = (float)piVar1[0x343], 0.0 <= fVar8)) &&
               (fVar8 <= *(float *)(iVar3 + 0x20))) {
              fVar8 = *(float *)(iVar3 + 0x20) - fVar8;
              piVar1[0x343] = (int)fVar8;
              fVar7 = *(float *)(iVar3 + 0x18) * (float)piVar1[0x341] +
                      *(float *)(iVar3 + 0x14) * (float)piVar1[0x340] +
                      *(float *)(iVar3 + 0x10) * (float)piVar1[0x33f];
              if (fVar7 <= 0.0) {
                piVar1[0x343] = (int)(-0.0 - fVar8 * fVar7);
              }
              else {
                piVar1[0x343] = (int)((*(float *)(iVar3 + 0x20) - fVar8) * fVar7);
              }
              FUN_0065e640(extraout_ECX,param_3);
            }
            iVar3 = *local_54;
            uStack_50 = uStack_50 + 1;
          } while (uStack_50 < (uint)(*(int *)(iVar3 + 0x54) - *(int *)(iVar3 + 0x50) >> 2));
        }
      }
      iVar3 = piVar1[0x3ff];
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < (int *)(*(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c) >> 2));
  }
  piVar1[0x350] = 0;
  return iVar3 + 0x4c;
}

