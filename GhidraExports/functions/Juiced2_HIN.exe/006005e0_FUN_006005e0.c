// FUN_006005e0 at 006005e0

void FUN_006005e0(int param_1,void *param_2,undefined8 *param_3,int param_4,void *param_5,
                 undefined4 param_6,int *param_7,undefined4 param_8,undefined4 *param_9,
                 uint param_10)

{
  undefined4 uVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_e8;
  int iStack_e0;
  int iStack_dc;
  uint uStack_cc;
  undefined8 auStack_b4 [21];
  undefined4 uStack_8;
  
  fVar2 = (float)(**(code **)(**(int **)((int)param_2 + 4) + 0xc))();
  iVar4 = *(int *)((int)param_2 + 4);
  fVar8 = *(float *)(param_1 + 0x468) - (*(float *)(iVar4 + 0x14) + *(float *)((int)param_3 + 0xc));
  fVar9 = *(float *)(param_1 + 0x46c) - (*(float *)(iVar4 + 0x18) + *(float *)((int)param_3 + 0x1c))
  ;
  fVar10 = *(float *)(param_1 + 0x470) -
           (*(float *)(iVar4 + 0x1c) + *(float *)((int)param_3 + 0x2c));
  uVar1 = *(undefined4 *)(param_1 + 0x458);
  piVar6 = (int *)(*(int *)(param_1 + 0x440) * 0x440 + param_1);
  fVar7 = FUN_0040d196(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8);
  fVar8 = DAT_007698f8;
  fVar9 = (float)fVar7 - *(float *)(iVar4 + 0x24);
  if (fVar9 <= 0.0) {
    fVar9 = 1.1920929e-07;
  }
  if (*(float *)(param_1 + 0x480) <= *(float *)(iVar4 + 0x24) / fVar9) {
    *(int *)(param_1 + 0x488) = *(int *)(param_1 + 0x488) + 1;
    fVar10 = *(float *)(param_1 + 0x47c);
    FUN_005fe5f0(uVar1,param_9,auStack_b4,uVar1,param_3);
    if ((param_7[1] != 0) && (uVar3 = FUN_005a15d0(param_7[1]), (uVar3 & 0x1000) != 0)) {
      param_10 = param_10 | 0x80000000;
    }
    if (fVar8 <= fVar9) {
      uStack_8 = 0;
    }
    else {
      uStack_8 = 0x3f800000;
    }
    if (param_4 == 0) {
      fStack_e8 = 0.0;
      if (fVar2 != 0.0) {
        iStack_dc = 0;
        do {
          if (((*(int *)(param_1 + 0x478) == 0) ||
              (iVar4 = FUN_006004c0((int)param_2,fStack_e8), iVar4 != 0)) &&
             ((DAT_007a0dbc == 0 ||
              ((iVar4 = *(int *)(*(int *)((int)param_2 + 4) + 0x38), iVar4 == 0 ||
               (uVar3 = FUN_005a21c0(iVar4 + iStack_dc,fVar10), uVar3 != 0)))))) {
            uVar3 = piVar6[5];
            if (0xfff < uVar3) {
              return;
            }
            piVar5 = (int *)(uVar3 * 0xdc + *piVar6);
            piVar6[5] = uVar3 + 1;
            if (piVar5 != (int *)0x0) {
              FUN_0060ba20(param_2,(int)param_2,fStack_e8,param_5,param_6,param_7,
                           *(undefined4 *)(param_1 + 0x454),*(undefined4 *)(param_1 + 0x45c),
                           param_10);
            }
            fVar7 = FUN_0040d196((float)piVar5[0x35]);
            uStack_cc = (uint)(longlong)ROUND(fVar7 * (float10)0.0036571429);
            if (0x7f < uStack_cc) {
              uStack_cc = 0x7f;
            }
            *piVar5 = piVar6[uStack_cc + 10];
            piVar6[uStack_cc + 10] = (int)piVar5;
          }
          iStack_dc = iStack_dc + 0x84;
          fStack_e8 = (float)((int)fStack_e8 + 1);
        } while ((uint)fStack_e8 < (uint)fVar2);
      }
    }
    else if (param_4 == 1) {
      fStack_e8 = 0.0;
      if (fVar2 != 0.0) {
        iStack_dc = 0;
        do {
          if (((*(int *)(param_1 + 0x478) == 0) ||
              (iVar4 = FUN_006004c0((int)param_2,fStack_e8), iVar4 != 0)) &&
             ((DAT_007a0dbc == 0 ||
              ((iVar4 = *(int *)(*(int *)((int)param_2 + 4) + 0x38), iVar4 == 0 ||
               (uVar3 = FUN_005a21c0(iVar4 + iStack_dc,fVar10), uVar3 != 0)))))) {
            uVar3 = piVar6[6];
            if (0x3ff < uVar3) {
              return;
            }
            piVar5 = (int *)(uVar3 * 0xdc + piVar6[1]);
            piVar6[6] = uVar3 + 1;
            if (piVar5 != (int *)0x0) {
              FUN_0060ba20(param_2,(int)param_2,fStack_e8,param_5,param_6,param_7,
                           *(undefined4 *)(param_1 + 0x454),*(undefined4 *)(param_1 + 0x45c),
                           param_10);
            }
            fVar7 = FUN_0040d196((float)piVar5[0x35]);
            uStack_cc = (uint)(longlong)ROUND(fVar7 * (float10)0.0036571429);
            if (0x7f < uStack_cc) {
              uStack_cc = 0x7f;
            }
            *piVar5 = piVar6[uStack_cc + 0x8a];
            piVar6[uStack_cc + 0x8a] = (int)piVar5;
          }
          iStack_dc = iStack_dc + 0x84;
          fStack_e8 = (float)((int)fStack_e8 + 1);
        } while ((uint)fStack_e8 < (uint)fVar2);
        return;
      }
    }
    else if ((param_4 == 2) && (fVar8 = (float)((int)fVar2 - 1), (uint)fVar8 < (uint)fVar2)) {
      iStack_e0 = (int)fVar8 * 0x84;
      do {
        if (((*(int *)(param_1 + 0x478) == 0) ||
            (iVar4 = FUN_006004c0((int)param_2,fVar8), iVar4 != 0)) &&
           ((DAT_007a0dbc == 0 ||
            ((iVar4 = *(int *)(*(int *)((int)param_2 + 4) + 0x38), iVar4 == 0 ||
             (uVar3 = FUN_005a21c0(iVar4 + iStack_e0,fVar10), uVar3 != 0)))))) {
          uVar3 = piVar6[7];
          if (0x3ff < uVar3) {
            return;
          }
          piVar6[7] = uVar3 + 1;
          if (uVar3 * 0xd8 + piVar6[2] != 0) {
            FUN_0060b8c0(param_5,(int)param_2,fVar8,param_5,param_6,(int)param_7,
                         *(int **)(param_1 + 0x454),*(undefined4 *)(param_1 + 0x45c),param_10);
          }
        }
        iStack_e0 = iStack_e0 + -0x84;
        fVar8 = (float)((int)fVar8 - 1);
      } while ((uint)fVar8 < (uint)fVar2);
      return;
    }
    return;
  }
  *(int *)(param_1 + 0x484) = *(int *)(param_1 + 0x484) + 1;
  return;
}

