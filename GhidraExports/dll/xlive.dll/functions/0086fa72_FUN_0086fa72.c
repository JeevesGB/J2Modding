// FUN_0086fa72 at 0086fa72

/* WARNING: Type propagation algorithm not settling */

void FUN_0086fa72(int param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int aiStack_1a8 [63];
  int iStack_ac;
  int local_a8;
  int local_a4;
  undefined1 local_a0 [4];
  undefined1 local_9c [4];
  undefined1 local_98 [40];
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60 [10];
  undefined1 *local_38;
  int local_34;
  int local_30;
  undefined1 *local_2c;
  int local_28;
  undefined1 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1 == 0xe) {
    local_20 = 0x10;
    if (0x140 < (int)param_2) {
      param_2 = (int *)(((int)param_2 * 5 + -0x640 >> 3) + 0x140);
    }
  }
  else {
    local_20 = 0x20;
    if ((param_1 == 0x1c) && (0x280 < (int)param_2)) {
      param_2 = (int *)(((int)param_2 * 5 + -0xc80 >> 3) + 0x280);
    }
  }
  local_14 = -0x20;
  local_c = 0x20;
  do {
    iVar3 = 0;
    if (0 < param_1) {
      piVar2 = param_4;
      iVar4 = param_1;
      do {
        iVar1 = (local_14 + local_c) - *(int *)(((int)param_3 - (int)param_4) + (int)piVar2) >> 1;
        if (iVar1 < 0) {
          iVar1 = 0;
        }
        else if (7 < iVar1) {
          iVar1 = 7;
        }
        iVar3 = iVar3 + (&DAT_00a68068)[iVar1];
        *piVar2 = iVar1;
        piVar2 = piVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if ((int)param_2 + -0x20 <= iVar3) {
      local_14 = local_14 + local_c;
    }
    local_c = local_c >> 1;
  } while (local_c != 0);
  iVar3 = 0;
  local_1c = 0;
  if (0 < param_1) {
    local_8 = param_1;
    piVar2 = param_4;
    do {
      iVar4 = local_14 - *(int *)((int)piVar2 + ((int)param_3 - (int)param_4)) >> 1;
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      else if (7 < iVar4) {
        iVar4 = 7;
      }
      iVar3 = iVar3 + (&DAT_00a68068)[iVar4];
      *piVar2 = iVar4;
      piVar2 = piVar2 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    local_1c = iVar3;
  }
  iVar4 = 0;
  local_30 = 0;
  local_34 = 0;
  iVar3 = local_1c;
  if (0 < param_1) {
    local_8 = (int)&local_6c - (int)param_4;
    local_18 = (int)&local_a4 - (int)param_4;
    local_c = (int)&local_68 - (int)param_4;
    local_38 = local_a0 + -(int)param_4;
    local_10 = (int)&local_64 - (int)param_4;
    local_24 = local_9c + -(int)param_4;
    local_28 = (int)local_60 - (int)param_4;
    piVar2 = param_4 + 2;
    local_2c = local_98 + -(int)param_4;
    do {
      iVar1 = local_8;
      iVar3 = piVar2[-2];
      (&local_70)[iVar4] = iVar3;
      (&local_a8)[iVar4] = iVar3;
      iVar3 = piVar2[-1];
      (&local_6c)[iVar4] = iVar3;
      (&local_a4)[iVar4] = iVar3;
      iVar3 = *piVar2;
      *(int *)(((int)&local_70 - (int)param_4) + (int)piVar2) = iVar3;
      *(int *)(((int)&local_a8 - (int)param_4) + (int)piVar2) = iVar3;
      iVar3 = piVar2[1];
      *(int *)(iVar1 + (int)piVar2) = iVar3;
      *(int *)(local_18 + (int)piVar2) = iVar3;
      iVar3 = piVar2[2];
      *(int *)(local_c + (int)piVar2) = iVar3;
      *(int *)(local_38 + (int)piVar2) = iVar3;
      iVar3 = piVar2[3];
      *(int *)(local_10 + (int)piVar2) = iVar3;
      *(int *)(local_24 + (int)piVar2) = iVar3;
      iVar3 = piVar2[4];
      *(int *)(local_28 + (int)piVar2) = iVar3;
      *(int *)(local_2c + (int)piVar2) = iVar3;
      iVar4 = iVar4 + 7;
      piVar2 = piVar2 + 7;
      iVar3 = local_1c;
    } while (iVar4 < param_1);
  }
  local_18 = local_20 + -1;
  local_8 = iVar3;
  local_c = iVar3;
  local_10 = local_20;
  iVar4 = local_20;
  if (0 < local_18) {
    local_2c = (undefined1 *)((int)param_2 * 2);
    param_2 = aiStack_1a8 + local_20;
    local_1c = local_18;
    do {
      if ((int)local_2c < local_c + iVar3) {
        iVar1 = param_1 + -1;
        iVar3 = -99;
        piVar2 = &iStack_ac + param_1;
        if (-1 < iVar1) {
          iVar5 = param_1 * 4 - (int)piVar2;
          do {
            if ((*piVar2 < 7) &&
               (iVar4 = (*piVar2 * -2 - *(int *)(iVar5 + -4 + (int)param_3 + (int)piVar2)) +
                        local_14, iVar3 < iVar4)) {
              local_30 = iVar1;
              iVar3 = iVar4;
            }
            if ((piVar2[-1] < 7) &&
               (iVar4 = (piVar2[-1] * -2 -
                        *(int *)((int)param_3 + (-4 - (int)&local_a8) + (int)piVar2)) + local_14,
               iVar3 < iVar4)) {
              local_30 = iVar1 + -1;
              iVar3 = iVar4;
            }
            iVar1 = iVar1 + -2;
            piVar2 = piVar2 + -2;
            iVar4 = local_10;
          } while (-1 < iVar1);
        }
        iVar3 = local_30;
        *param_2 = local_30;
        param_2 = param_2 + 1;
        piVar2 = &local_a8 + iVar3;
        iVar1 = *piVar2 + 1;
        local_c = (local_c - (&DAT_00a68068)[*piVar2]) + (&DAT_00a68068)[iVar1];
      }
      else {
        iVar5 = 0;
        iVar1 = 99;
        if (0 < param_1) {
          local_24 = (undefined1 *)((int)&local_6c - (int)param_3);
          local_28 = (int)&local_70 - (int)param_3;
          piVar2 = param_3;
          do {
            iVar3 = *(int *)((int)piVar2 + ((int)&local_70 - (int)param_3));
            if ((0 < iVar3) && (iVar3 = (local_14 + iVar3 * -2) - *piVar2, iVar3 < iVar1)) {
              local_34 = iVar5;
              iVar1 = iVar3;
            }
            iVar3 = *(int *)((int)piVar2 + ((int)&local_6c - (int)param_3));
            if ((0 < iVar3) && (iVar3 = (iVar3 * -2 - piVar2[1]) + local_14, iVar3 < iVar1)) {
              local_34 = iVar5 + 1;
              iVar1 = iVar3;
            }
            iVar5 = iVar5 + 2;
            piVar2 = piVar2 + 2;
            iVar4 = local_10;
            iVar3 = local_8;
          } while (iVar5 < param_1);
        }
        iVar4 = iVar4 + -1;
        piVar2 = &local_70 + local_34;
        aiStack_1a8[iVar4] = local_34;
        iVar1 = *piVar2 + -1;
        local_10 = iVar4;
        local_8 = (iVar3 - (&DAT_00a68068)[*piVar2]) + (&DAT_00a68068)[iVar1];
      }
      iVar3 = local_8;
      iVar5 = local_1c + -1;
      local_1c = iVar5;
      *piVar2 = iVar1;
    } while (iVar5 != 0);
  }
  iVar3 = 0;
  if (0 < param_1) {
    local_8 = (int)&local_6c - (int)param_4;
    local_c = (int)&local_68 - (int)param_4;
    local_10 = (int)&local_64 - (int)param_4;
    piVar2 = param_4 + 2;
    do {
      piVar2[-2] = (&local_70)[iVar3];
      piVar2[-1] = (&local_6c)[iVar3];
      *piVar2 = *(int *)(((int)&local_70 - (int)param_4) + (int)piVar2);
      piVar2[1] = *(int *)(((int)&local_6c - (int)param_4) + (int)piVar2);
      piVar2[2] = *(int *)(((int)&local_68 - (int)param_4) + (int)piVar2);
      piVar2[3] = *(int *)(((int)&local_64 - (int)param_4) + (int)piVar2);
      piVar2[4] = *(int *)(((int)local_60 - (int)param_4) + (int)piVar2);
      iVar3 = iVar3 + 7;
      piVar2 = piVar2 + 7;
    } while (iVar3 < param_1);
  }
  iVar3 = 0;
  if (0 < local_20 + -4) {
    piVar2 = (int *)(param_5 + 8);
    iVar1 = (local_20 - 5U >> 2) + 1;
    iVar3 = iVar1 * 4;
    do {
      piVar2[-2] = aiStack_1a8[iVar4];
      piVar2[-1] = aiStack_1a8[iVar4 + 1];
      *piVar2 = aiStack_1a8[iVar4 + 2];
      piVar2[1] = aiStack_1a8[iVar4 + 3];
      iVar4 = iVar4 + 4;
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (iVar3 < local_18) {
    piVar2 = aiStack_1a8 + iVar4;
    piVar6 = (int *)(param_5 + iVar3 * 4);
    for (local_18 = local_18 - iVar3; local_18 != 0; local_18 = local_18 + -1) {
      *piVar6 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar6 = piVar6 + 1;
    }
  }
  return;
}

