// FUN_0067f070 at 0067f070

void FUN_0067f070(double *param_1,int param_2)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  undefined8 *puVar8;
  int iVar9;
  float10 extraout_ST0;
  float afStack_154 [12];
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined8 uStack_9c;
  undefined8 uStack_94;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  
  FUN_0067f880(param_1);
  fVar3 = (float)extraout_ST0;
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != (int *)0x0) {
    InterlockedIncrement(piVar4 + 1);
  }
  if ((piVar4 != (int *)0x0) && (uVar5 = InterlockedDecrement(piVar4 + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar4 + 0xc))();
    }
    FUN_0056f130();
  }
  if (piVar4 != (int *)0x0) {
    piVar4 = *(int **)(param_1 + 4);
    if (piVar4 != (int *)0x0) {
      InterlockedIncrement(piVar4 + 1);
    }
    iVar9 = piVar4[0xf];
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    if (iVar9 == 0) {
      uVar5 = 0;
      if (*(int *)((int)param_1 + 0x2c) - *(int *)(param_1 + 5) >> 3 != 0) {
        do {
          if ((*(uint *)(*(int *)(*(int *)(param_1 + 5) + 4 + uVar5 * 8) + 0x18) & DAT_007a0fd8) ==
              0) {
            FUN_0067fe40(fVar3,(undefined8 *)
                               (*(int *)(*(int *)(param_1 + 5) + uVar5 * 8) * 0x30 + param_2));
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)(*(int *)((int)param_1 + 0x2c) - *(int *)(param_1 + 5) >> 3));
      }
    }
    else if (DAT_007a0fdc == 0) {
      piVar4 = *(int **)(param_1 + 4);
      if (piVar4 != (int *)0x0) {
        InterlockedIncrement(piVar4 + 1);
      }
      fVar2 = (float)piVar4[0x10];
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
      if ((fVar2 != fVar3) &&
         (uVar5 = 0, *(int *)((int)param_1 + 0x2c) - *(int *)(param_1 + 5) >> 3 != 0)) {
        do {
          iVar9 = *(int *)(param_1 + 5);
          piVar4 = *(int **)(param_1 + 4);
          afStack_154[10] = 1.0;
          afStack_154[5] = 1.0;
          afStack_154[0] = 1.0;
          afStack_154[8] = 0.0;
          afStack_154[4] = 0.0;
          afStack_154[9] = 0.0;
          afStack_154[1] = 0.0;
          afStack_154[6] = 0.0;
          afStack_154[2] = 0.0;
          afStack_154[0xb] = 0.0;
          afStack_154[7] = 0.0;
          afStack_154[3] = 0.0;
          if (piVar4 != (int *)0x0) {
            InterlockedIncrement(piVar4 + 1);
          }
          FUN_0067fe40((float)piVar4[0x10],(undefined8 *)afStack_154);
          uVar6 = InterlockedDecrement(piVar4 + 1);
          if ((uVar6 & 0x3fff) == 0) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
          uStack_fc = 0x3f800000;
          uStack_110 = 0x3f800000;
          uStack_124._0_4_ = 0x3f800000;
          uStack_104 = 0;
          uStack_114 = 0;
          uStack_100 = 0;
          uStack_124._4_4_ = 0;
          uStack_10c = 0;
          uStack_11c = 0;
          uStack_f8 = 0;
          uStack_108 = 0;
          uStack_118 = 0;
          FUN_0067fe40(fVar3,&uStack_124);
          iVar9 = *(int *)(iVar9 + uVar5 * 8) * 0x30;
          uStack_f4 = *(undefined8 *)(iVar9 + param_2);
          puVar1 = (undefined8 *)(iVar9 + param_2);
          uStack_ec = puVar1[1];
          uStack_e4 = puVar1[2];
          uStack_dc = puVar1[3];
          uStack_d4 = puVar1[4];
          uStack_cc = puVar1[5];
          pfVar7 = (float *)FUN_005a9040(afStack_154);
          puVar8 = (undefined8 *)FUN_0040d4db(&uStack_124,pfVar7);
          uStack_94 = *puVar8;
          uStack_8c = puVar8[1];
          uStack_84 = puVar8[2];
          uStack_7c = puVar8[3];
          uStack_74 = puVar8[4];
          uStack_6c = puVar8[5];
          FUN_0040d4db(&uStack_94,(float *)&uStack_f4);
          *puVar1 = uStack_c4;
          puVar1[1] = uStack_bc;
          puVar1[2] = uStack_b4;
          puVar1[3] = uStack_ac;
          puVar1[4] = uStack_a4;
          puVar1[5] = uStack_9c;
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)(*(int *)((int)param_1 + 0x2c) - *(int *)(param_1 + 5) >> 3));
        return;
      }
    }
  }
  return;
}

