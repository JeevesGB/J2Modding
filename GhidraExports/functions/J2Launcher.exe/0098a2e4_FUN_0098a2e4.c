// FUN_0098a2e4 at 0098a2e4

void FUN_0098a2e4(longlong *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  for (uVar1 = param_3 & 0xfffffff8; uVar1 != 0; uVar1 = uVar1 - 8) {
    *param_1 = (ulonglong)*param_2 * (ulonglong)*param_2;
    param_1[1] = (ulonglong)param_2[1] * (ulonglong)param_2[1];
    param_1[2] = (ulonglong)param_2[2] * (ulonglong)param_2[2];
    param_1[3] = (ulonglong)param_2[3] * (ulonglong)param_2[3];
    param_1[4] = (ulonglong)param_2[4] * (ulonglong)param_2[4];
    param_1[5] = (ulonglong)param_2[5] * (ulonglong)param_2[5];
    param_1[6] = (ulonglong)param_2[6] * (ulonglong)param_2[6];
    param_1[7] = (ulonglong)param_2[7] * (ulonglong)param_2[7];
    param_2 = param_2 + 8;
    param_1 = param_1 + 8;
  }
  param_3 = param_3 & 7;
  if ((((param_3 != 0) && (*param_1 = (ulonglong)*param_2 * (ulonglong)*param_2, param_3 != 1)) &&
      (param_1[1] = (ulonglong)param_2[1] * (ulonglong)param_2[1], param_3 != 2)) &&
     (((param_1[2] = (ulonglong)param_2[2] * (ulonglong)param_2[2], param_3 != 3 &&
       (param_1[3] = (ulonglong)param_2[3] * (ulonglong)param_2[3], param_3 != 4)) &&
      ((param_1[4] = (ulonglong)param_2[4] * (ulonglong)param_2[4], param_3 != 5 &&
       (param_1[5] = (ulonglong)param_2[5] * (ulonglong)param_2[5], param_3 != 6)))))) {
    param_1[6] = (ulonglong)param_2[6] * (ulonglong)param_2[6];
  }
  return;
}

