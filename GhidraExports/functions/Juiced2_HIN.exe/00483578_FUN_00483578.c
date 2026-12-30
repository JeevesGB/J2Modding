// FUN_00483578 at 00483578

void __fastcall FUN_00483578(int *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  if (DAT_007a0ad4 == 0) {
    return;
  }
  if (*(int *)(param_1[1] + 0x2b0) == 0) {
    uVar4 = 0x3fc00000;
  }
  else {
    uVar4 = 0;
  }
  (**(code **)(*param_1 + 0x2c))(uVar4);
  param_1[0x6f] = param_1[0x6e];
  param_1[0x6e] = *(uint *)(*(int *)(param_1[1] + 0x1a8) + 0x10e4) >> 1 & 1;
  iVar3 = *(int *)(param_1[1] + 0x1a8);
  bVar5 = DAT_007d4778 == 0;
  param_1[0x4f] = *(int *)(iVar3 + 0xe80);
  param_1[0x50] = *(int *)(iVar3 + 0xe84);
  param_1[0x51] = *(int *)(iVar3 + 0xe88);
  iVar3 = DAT_007a08e8;
  piVar1 = (int *)(param_1[1] + 0x1a8);
  fVar6 = *(float *)(*piVar1 + 0x1090) * 9.549296;
  if (bVar5) {
    param_1[0x56] = (int)fVar6;
  }
  else {
    param_1[0x57] = (int)fVar6;
    param_1[0x56] =
         (int)((float)param_1[0x56] +
              (fVar6 - (float)param_1[0x56]) * *(float *)(*(int *)(iVar3 + 4) + 0x24) * 5.0);
  }
  fVar7 = ((((float)param_1[0x5b] - (float)param_1[0x5a]) / (float)param_1[0x5b]) * 0.0 + 1.0) *
          (float)param_1[0x56];
  param_1[0x56] = (int)fVar7;
  fVar6 = *(float *)(*piVar1 + 0x1084);
  if (fVar6 != 0.0) {
    param_1[0x70] = 0;
  }
  if ((param_1[0x70] == 0) || (fVar6 != 0.0)) {
    if ((0.0 < (float)param_1[0x73]) &&
       ((fVar6 == 0.0 &&
        (fVar7 = (float)param_1[0x73] - (float)param_1[0x89] * fVar2, param_1[0x73] = (int)fVar7,
        fVar7 < 0.0)))) {
      param_1[0x73] = 0;
    }
  }
  else {
    if ((float)param_1[0x71] != 0.0) {
      if (fVar7 < (float)param_1[0x71]) {
        param_1[0x70] = 0;
        param_1[0x73] = param_1[0x88];
        goto LAB_004836f9;
      }
      fVar8 = (float)((*(int *)(*piVar1 + 0x10e4) << 0xe) >> 0x1c) * (float)param_1[0x8a] +
              (float)param_1[0x73];
      param_1[0x73] = (int)fVar8;
      if ((float)param_1[0x88] < fVar8) {
        param_1[0x73] = param_1[0x88];
      }
    }
    param_1[0x71] = (int)fVar7;
  }
LAB_004836f9:
  if ((1.0 < (float)param_1[99]) &&
     (fVar7 = (float)param_1[99] - (float)param_1[0x8c] * fVar2, param_1[99] = (int)fVar7,
     fVar7 < 1.0)) {
    param_1[99] = 0x3f800000;
  }
  if ((*(byte *)(*piVar1 + 0x10e4) & 0x20) == 0) {
    param_1[0x54] = (int)fVar6;
  }
  else {
    fVar8 = fVar6 - (float)param_1[0x54];
    fVar7 = ABS(fVar8);
    if ((float)param_1[0xa7] <= fVar7 && fVar7 != (float)param_1[0xa7]) {
      param_1[0x54] = (int)((float)param_1[0x54] + fVar2 * 2.0 * fVar8);
    }
  }
  fVar2 = (float)param_1[0x54];
  param_1[0x54] = (int)((float)param_1[0x73] + fVar2);
  if ((float)param_1[0x73] + fVar2 < 0.0) {
    param_1[0x54] = 0;
  }
  if (1.0 < (float)param_1[0x54]) {
    param_1[0x54] = 0x3f800000;
  }
  param_1[100] = DAT_0078f290;
  FUN_00484347();
  FUN_00483930();
  param_1[0x55] = (int)(((float)param_1[0x54] + fVar6) * 0.5);
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 0x80))(param_1[0xb],param_1[0x5c]);
    (**(code **)(*(int *)param_1[7] + 0x30))(param_1[0xbd]);
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0x80))(param_1[0xc],param_1[0x5c]);
    (**(code **)(*(int *)param_1[8] + 0x30))(param_1[0xbe]);
  }
  FUN_00483bd9();
  FUN_00484a9a();
  FUN_00483cf7();
  FUN_00483ede();
  return;
}

