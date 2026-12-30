// FUN_004714d2 at 004714d2

void __fastcall FUN_004714d2(int *param_1)

{
  float fVar1;
  
  FUN_006bc496();
  FUN_00471683();
  if (param_1[0x17] != 0) {
    param_1[3] = 1;
  }
  if (((*(int *)(*param_1 + 0x1b0) != 0) && (1.0 < (float)param_1[0x26])) &&
     (*(int *)(*param_1 + 0x1c0) != 0)) {
    FUN_00471556((float)param_1[0x25]);
  }
  fVar1 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + (float)param_1[0x26];
  param_1[0x26] = (int)fVar1;
  if (1.0 < fVar1) {
    param_1[5] = 0;
  }
  return;
}

