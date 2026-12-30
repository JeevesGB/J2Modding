// FUN_006216f0 at 006216f0

void FUN_006216f0(int *param_1,void *param_2)

{
  int *piVar1;
  float *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int local_2c;
  int local_28;
  int local_24;
  float local_20;
  int local_14;
  float local_10;
  float local_8;
  
  local_8 = (float)param_1[0xe] + 10000.0;
  iVar2 = param_1[1];
  local_10 = *in_EAX + local_8;
  fVar7 = *in_EAX - local_8;
  local_20 = in_EAX[2] - local_8;
  local_8 = in_EAX[2] + local_8;
  local_24 = param_1[2];
  iVar3 = (int)((fVar7 - (float)param_1[3]) * (float)iVar2 * (1.0 / (float)param_1[7]));
  local_14 = (int)((local_20 - (float)param_1[4]) * (float)local_24 * (1.0 / (float)param_1[8]));
  if (fVar7 < (float)param_1[9]) {
    param_1[9] = (int)fVar7;
  }
  if ((float)param_1[10] <= fVar7 && fVar7 != (float)param_1[10]) {
    param_1[10] = (int)fVar7;
  }
  if (local_20 < (float)param_1[0xb]) {
    param_1[0xb] = (int)local_20;
  }
  if ((float)param_1[0xc] <= local_20 && local_20 != (float)param_1[0xc]) {
    param_1[0xc] = (int)local_20;
  }
  local_28 = (int)((local_10 - (float)param_1[3]) * (float)iVar2 * (1.0 / (float)param_1[7]));
  iVar4 = (int)((local_8 - (float)param_1[4]) * (float)local_24 * (1.0 / (float)param_1[8]));
  if (local_10 < (float)param_1[9]) {
    param_1[9] = (int)local_10;
  }
  if ((float)param_1[10] <= local_10 && local_10 != (float)param_1[10]) {
    param_1[10] = (int)local_10;
  }
  if (local_8 < (float)param_1[0xb]) {
    param_1[0xb] = (int)local_8;
  }
  if ((float)param_1[0xc] <= local_8 && local_8 != (float)param_1[0xc]) {
    param_1[0xc] = (int)local_8;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (iVar2 < iVar3) {
    iVar3 = iVar2;
  }
  if (local_14 < 0) {
    local_14 = 0;
  }
  else if (local_24 < local_14) {
    local_14 = local_24;
  }
  if (local_28 < 0) {
    local_28 = 0;
  }
  else if (iVar2 < local_28) {
    local_28 = iVar2;
  }
  if (iVar4 < 0) {
    local_24 = 0;
  }
  else if (iVar4 <= local_24) goto LAB_00621883;
  iVar4 = local_24;
LAB_00621883:
  local_24 = iVar4;
  iVar2 = local_14;
  iVar4 = local_24;
  if (iVar3 < local_28) {
    do {
      iVar5 = iVar2;
      if (iVar2 < iVar4) {
        do {
          piVar1 = *(int **)(*param_1 + (param_1[1] * iVar2 + iVar3) * 4);
          if (piVar1 != (int *)0x0) {
            iVar6 = 0;
            iVar5 = piVar1[1] - *piVar1 >> 2;
            if (0 < iVar5) {
              do {
                local_2c = *(int *)(*piVar1 + iVar6 * 4);
                if (0x14 < (uint)((*(int *)(local_2c + 0x18) - *(int *)(local_2c + 0x14)) / 6)) {
                  FUN_006927f0(param_2,&local_2c);
                }
                iVar6 = iVar6 + 1;
                iVar4 = local_24;
              } while (iVar6 < iVar5);
            }
          }
          iVar2 = iVar2 + 1;
          iVar5 = local_14;
        } while (iVar2 < iVar4);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar5;
    } while (iVar3 < local_28);
  }
  return;
}

