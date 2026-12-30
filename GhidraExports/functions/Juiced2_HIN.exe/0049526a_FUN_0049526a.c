// FUN_0049526a at 0049526a

void FUN_0049526a(float param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_8;
  
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
    return;
  }
  if (*(int *)(*(int *)(*(int *)(in_EAX + 0x18) + 0x10) + 4) == 1) {
    return;
  }
  if ((*(int *)(in_EAX + 0x26c) == 3) && (*(int *)(in_EAX + 0x140) == 0)) {
    if (*(int *)(in_EAX + 300) == 0) {
      if ((*(float *)(in_EAX + 0x11c) == 0.0) &&
         (*(float *)(in_EAX + 0x2c0) <= 22.35 && *(float *)(in_EAX + 0x2c0) != 22.35))
      goto LAB_004952f3;
      FUN_0049517f();
      FUN_00495205(in_EAX);
    }
  }
  else {
LAB_004952f3:
    FUN_004956e6();
  }
  *(undefined4 *)(in_EAX + 0x118) = 0;
  iVar2 = *(int *)(*(int *)(in_EAX + 0x14) + 0x1a8);
  fVar4 = FUN_0040d196(*(float *)(iVar2 + 0xe64) * *(float *)(iVar2 + 0xe64) +
                       *(float *)(iVar2 + 0xe68) * *(float *)(iVar2 + 0xe68) +
                       *(float *)(iVar2 + 0xe60) * *(float *)(iVar2 + 0xe60));
  if ((((float10)4.47 <= fVar4) && (*(int **)(in_EAX + 300) != (int *)0x0)) &&
     (iVar2 = FUN_00495135(*(int **)(in_EAX + 300),in_EAX), iVar2 != 0)) {
    local_8 = 0.0;
    fVar7 = *(float *)(in_EAX + 0x120) + param_1;
    *(float *)(in_EAX + 0x120) = fVar7;
    *(undefined4 *)(in_EAX + 0x124) = 0;
    if ((0.0 < fVar7) || (fVar7 = *(float *)(in_EAX + 0x11c), 0.0 < fVar7)) {
      fVar9 = *(float *)(in_EAX + 0x274) * 0.75;
      FUN_00495092();
      fVar7 = fVar7 - fVar9;
      if (fVar7 < 0.01) {
        fVar7 = 0.01;
      }
      fVar7 = (ABS(*(float *)(*(int *)(in_EAX + 300) + 0x14)) - fVar9) / fVar7;
      if ((local_8 <= fVar7) && (local_8 = fVar7, 1.0 < fVar7)) {
        local_8 = 1.0;
      }
      fVar5 = (float10)(**(code **)(**(int **)(in_EAX + 0x1c) + 0x2c))();
      fVar4 = (float10)DAT_0078f290;
      fVar6 = (float10)(**(code **)(**(int **)(in_EAX + 0x1c) + 0x44))();
      iVar2 = DAT_007992a8;
      fVar9 = 0.5;
      fVar7 = (float)(fVar6 * (float10)(float)(((float10)1 /
                                               ((((float10)1 - fVar5) * fVar4 + (float10)0.75) *
                                                (float10)local_8 * (float10)8.0 + (float10)4.0)) *
                                              (float10)param_1));
      if (*(int *)(DAT_007992a8 + 0x24) == 2) {
        fVar7 = fVar7 * 0.5;
      }
      if (*(int *)(DAT_007992a4 + 4) < 5) {
        fVar7 = fVar7 * 0.5;
      }
      if ((*(int *)(*(int *)(DAT_007992bc + 0x38) + 0x14) != 0) &&
         (iVar3 = FUN_00517e8a(*(int *)(DAT_007992bc + 0x38)),
         iVar3 == *(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0x14) + 0x274) + 0x10) + 8) * 0x78 +
                  4 + DAT_007992b8)) {
        fVar7 = fVar7 * fVar9;
      }
      if (*(int *)(iVar2 + 0x18) == 2) {
        fVar7 = fVar7 * 1.1;
      }
      fVar7 = *(float *)(in_EAX + 0x11c) + fVar7;
      *(float *)(in_EAX + 0x11c) = fVar7;
      if (1.0 <= fVar7) {
        fVar7 = 1.0;
      }
      *(float *)(in_EAX + 0x11c) = fVar7;
      *(undefined4 *)(in_EAX + 0x118) = 1;
    }
    goto LAB_004955ca;
  }
  fVar7 = *(float *)(in_EAX + 0x124) + param_1;
  *(float *)(in_EAX + 0x124) = fVar7;
  fVar7 = (fVar7 - 2.0) * 0.5;
  *(undefined4 *)(in_EAX + 0x120) = 0;
  if (fVar7 < 0.0) {
LAB_00495656:
    fVar7 = DAT_0078baf0;
    if (*(float *)(in_EAX + 0x11c) < DAT_0078baf0) {
      fVar7 = *(float *)(in_EAX + 0x11c);
    }
  }
  else {
    if (fVar7 <= 1.0) {
      if (fVar7 == 0.0) goto LAB_00495656;
    }
    else {
      fVar7 = 1.0;
    }
    fVar7 = *(float *)(in_EAX + 0x11c) - (1.0 / (fVar7 * -11.0 + DAT_00773480)) * param_1;
    *(float *)(in_EAX + 0x11c) = fVar7;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
  }
  *(float *)(in_EAX + 0x11c) = fVar7;
  if (fVar7 == 0.0) {
    FUN_00495205(in_EAX);
  }
LAB_004955ca:
  fVar7 = DAT_00772dec;
  if (*(float *)(in_EAX + 0x11c) == 1.0) {
    if ((*(int *)(in_EAX + 0x114) == 0) && (*(int **)(in_EAX + 300) != (int *)0x0)) {
      iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0x18) + 0x10) + 8) * 0x78 + DAT_007992b8
                      + 0xc);
      iVar2 = *(int *)(*(int *)(*(int *)(**(int **)(in_EAX + 300) + 0x18) + 0x10) + 8) * 4 + 0x40;
      fVar8 = *(float *)(iVar3 + iVar2) - 0.3;
      fVar9 = DAT_00772dec;
      if ((DAT_00772dec <= fVar8) && (fVar9 = fVar8, 3.0 < fVar8)) {
        fVar9 = 3.0;
      }
      *(float *)(iVar2 + iVar3) = fVar9;
      if ((fVar7 <= fVar9) && (fVar7 = fVar9, 3.0 < fVar9)) {
        fVar7 = 3.0;
      }
      *(float *)(iVar2 + iVar3) = fVar7;
    }
    iVar2 = DAT_007992b8;
    *(undefined4 *)(in_EAX + 0x114) = 1;
    puVar1 = (undefined4 *)
             (*(int *)(*(int *)(*(int *)(**(int **)(in_EAX + 300) + 0x18) + 0x10) + 8) * 0x78 + 0x24
             + iVar2);
    if (puVar1[3] == 0) {
      puVar1[3] = 1;
      *puVar1 = 4;
      puVar1[4] = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(in_EAX + 0x114) = 0;
  }
  return;
}

