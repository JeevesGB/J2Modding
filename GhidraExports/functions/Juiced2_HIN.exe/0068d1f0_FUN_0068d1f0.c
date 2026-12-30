// FUN_0068d1f0 at 0068d1f0

void FUN_0068d1f0(double *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *local_190;
  int local_18c;
  undefined1 local_188 [384];
  uint local_8;
  
  iVar6 = *(int *)(*(int *)((int)param_1 + 0x55c) + 0xc) -
          *(int *)(*(int *)((int)param_1 + 0x55c) + 8);
  iVar5 = iVar6 >> 0x1f;
  if (iVar6 / 0x98 + iVar5 != iVar5) {
    uVar7 = (uint)(*(uint *)((int)param_1 + 0x5c4) < *(uint *)(param_1 + 0xb9));
    if (*(uint *)((int)param_1 + uVar7 * 4 + 0x5c4) < DAT_007698c0) {
      uVar7 = 1 - uVar7;
      *(uint *)((int)param_1 + uVar7 * 4 + 0x5c4) = DAT_007698c0;
    }
    local_18c = (int)param_1 + uVar7 * 0x2c + 0x56c;
    FUN_0068b420(*(uint *)((int)param_1 + 0x5d4));
    FUN_006916e0((int)(param_1 + 0x27));
    FUN_0068bc70();
    piVar4 = *(int **)(*(int *)((int)param_1 + 0x55c) + 0x18);
    local_190 = piVar4;
    if (piVar4 != (int *)0x0) {
      InterlockedIncrement(piVar4 + 1);
    }
    fVar1 = *(float *)(param_1 + 0x61);
    if (*(int *)((int)param_1 +
                (uint)(*(uint *)((int)param_1 + 0x5c4) < *(uint *)(param_1 + 0xb9)) * 0x2c + 0x578)
        == 0) {
      if ((fVar1 != 0.0) && (*(float *)(param_1 + 0x61) = fVar1 - 0.1, fVar1 - 0.1 < 0.0)) {
        *(undefined4 *)(param_1 + 0x61) = 0;
      }
    }
    else {
      if (fVar1 < 1.0) {
        *(float *)(param_1 + 0x61) = fVar1 + 0.1;
      }
      if (1.0 < *(float *)(param_1 + 0x61)) {
        *(undefined4 *)(param_1 + 0x61) = 0x3f800000;
      }
    }
    if (piVar4 != (int *)0x0) {
      if (*(int *)(piVar4[piVar4[4] * 7 + 0xb] + 0x60) != 0) {
        *(undefined4 *)((int)param_1 + 0x5dc) = 1;
      }
      if (((DAT_0076881c != 0) || (*(int *)((int)param_1 + 0x5dc) != 0)) &&
         ((*(int *)(param_1 + 0xab) == 0 ||
          ((fVar1 != 0.0 || (*(int *)((int)param_1 + 0x5dc) != 0)))))) {
        local_8 = 0;
        FUN_00677860(*(float *)(param_1 + 0x61));
        if (DAT_007a0fa8 == 0) {
          FUN_00678890((int)(param_1 + 0x59));
          FUN_006781e0();
          if ((*(byte *)((int)param_1 + 0x2f4) & 8) == 0) {
            FUN_00678480((int)(param_1 + 0x59),(int)param_1);
          }
        }
        if (*(int *)(param_1 + 0x10f) != 0) {
          FUN_006909f0();
        }
        FUN_00677ef0();
        if (((local_8 != 0) || (*(int *)((int)param_1 + 0x5dc) != 0)) &&
           (iVar5 = FUN_00677170(local_190,(int)local_188,local_8,(int *)&local_190), iVar5 != 0)) {
          *(undefined4 *)((int)param_1 + 0x5dc) = 0;
        }
      }
    }
    FUN_0068ccc0(param_1);
    FUN_0068d170();
    if (*(int *)((int)param_1 + 0x30c) != 0) {
      FUN_006982e0();
    }
    uVar7 = *(uint *)((int)param_1 + 0xc4);
    uVar2 = *(undefined4 *)(param_1 + (uint)(uVar7 < *(uint *)(param_1 + 0x19)) * 6 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + (uint)(uVar7 < *(uint *)(param_1 + 0x19)) * 6 + 0x12);
    iVar5 = *(int *)(param_1 + 0x26);
    *(undefined4 *)(iVar5 + 0x38) =
         *(undefined4 *)(param_1 + (uint)(uVar7 < *(uint *)(param_1 + 0x19)) * 6 + 0xe);
    *(undefined4 *)(iVar5 + 0x48) = uVar2;
    *(undefined4 *)(iVar5 + 0x58) = uVar3;
    FUN_005b64f0();
    piVar4 = local_190;
    *(undefined4 *)(local_18c + 0xc) = 0;
    *(undefined4 *)(local_18c + 8) = 0;
    if ((local_190 != (int *)0x0) &&
       (uVar7 = InterlockedDecrement(local_190 + 1), (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

