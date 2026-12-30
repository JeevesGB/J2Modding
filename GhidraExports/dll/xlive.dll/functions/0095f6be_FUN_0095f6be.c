// FUN_0095f6be at 0095f6be

int __thiscall FUN_0095f6be(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 local_60 [8];
  int local_58;
  int local_4c;
  float local_48;
  float local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_1c;
  float local_18;
  undefined4 *local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  local_14 = param_1;
  if (param_2 < 0) {
    param_2 = 0;
  }
  if ((param_1[0x2c] + 1 <= (int)param_1[0x31]) ||
     (iVar1 = FUN_0095ea6a(param_1[0x2c] + 1), -1 < iVar1)) {
    if (0 < (int)param_1[0x32]) {
      piVar5 = param_1 + 0x30;
      if ((param_2 < *(int *)(((int)param_1[0x33] % (int)param_1[0x31]) * 0x14 + *piVar5)) &&
         (*(int *)(((int)param_1[0x33] % (int)param_1[0x31]) * 0x14 + *piVar5) - param_2 <
          (int)param_1[0x31])) {
        while (*(int *)(((int)param_1[0x33] % (int)param_1[0x31]) * 0x14 + *piVar5) != param_2) {
          if ((param_1[0x32] == param_1[0x31]) && (0 < (int)param_1[0x32])) {
            param_1[0x32] = param_1[0x32] + -1;
          }
          local_3c = 1;
          local_4c = *(int *)(((int)param_1[0x33] % (int)param_1[0x31]) * 0x14 + *piVar5) + -1;
          FUN_00959c23(&local_4c);
        }
      }
      else if ((*(int *)(((int)param_1[0x33] % (int)param_1[0x31]) * 0x14 + *piVar5) < param_2) &&
              (param_2 - *(int *)(((int)param_1[0x33] % (int)param_1[0x31]) * 0x14 + *piVar5) <
               (int)param_1[0x32])) {
        iVar1 = (int)param_1[0x33] % (int)param_1[0x31];
        while (*(int *)(iVar1 * 0x14 + *piVar5) != param_2) {
          FUN_00959c05();
          iVar1 = (int)param_1[0x33] % (int)param_1[0x31];
        }
      }
      else if (*(int *)(((int)param_1[0x33] % (int)param_1[0x31]) * 0x14 + *piVar5) != param_2) {
        param_1[0x32] = 0;
        param_1[0x33] = 0;
      }
    }
    if (param_2 < param_1[0x31] + param_2) {
      iVar1 = 0;
      do {
        if ((int)param_1[0x3d] <= param_2 + iVar1) break;
        if (iVar1 < (int)param_1[0x32]) {
          if ((*(int *)(((param_1[0x33] + iVar1) % (int)param_1[0x31]) * 0x14 + 0xc + param_1[0x30])
               == 0) || (param_2 + iVar1 == param_3)) {
            if ((*(int *)(((param_1[0x33] + iVar1) % (int)param_1[0x31]) * 0x14 + 0xc +
                         param_1[0x30]) == 0) && (param_2 + iVar1 == param_3)) {
              *(undefined4 *)
               (((param_1[0x33] + iVar1) % (int)param_1[0x31]) * 0x14 + 0xc + param_1[0x30]) = 1;
              *(undefined4 *)
               (((param_1[0x33] + iVar1) % (int)param_1[0x31]) * 0x14 + 0x10 + param_1[0x30]) = 1;
            }
          }
          else {
            *(undefined4 *)
             (((param_1[0x33] + iVar1) % (int)param_1[0x31]) * 0x14 + 0xc + param_1[0x30]) = 0;
            *(undefined4 *)
             (((param_1[0x33] + iVar1) % (int)param_1[0x31]) * 0x14 + 0x10 + param_1[0x30]) = 1;
          }
          if (((int)param_1[0x32] <= iVar1) ||
             (*(int *)(((param_1[0x33] + iVar1) % (int)param_1[0x31]) * 0x14 + 0x10 + param_1[0x30])
              != 0)) goto LAB_0095f916;
        }
        else {
LAB_0095f916:
          local_c = (float)param_1[0xf];
          local_8 = (int *)param_1[0x10];
          if ((param_1[5] != 0) && (param_2 + iVar1 == param_3)) {
            local_c = (float)param_1[0x14];
          }
          if ((param_1[4] != 0) && (param_2 + iVar1 == param_3)) {
            local_8 = (int *)param_1[0x13];
          }
          local_10 = (float)(uint)(param_2 + iVar1 == param_3);
          FUN_00952a98(param_2 + iVar1,local_10,local_c,local_8);
          piVar5 = &local_4c;
          uVar2 = FUN_0093eb98(*param_1);
          iVar3 = FUN_009424db(uVar2,piVar5);
          if ((-1 < iVar3) && (local_44 != 0.0)) {
            local_c = local_1c;
            if (local_1c < 0.0) {
              local_c = 0.0;
            }
            local_8 = (int *)local_18;
            if (local_18 < 0.0) {
              local_8 = (int *)0x0;
            }
          }
          if (iVar1 < (int)param_1[0x32]) {
            iVar3 = param_1[0x30];
            iVar4 = ((param_1[0x33] + iVar1) % (int)param_1[0x31]) * 0x14;
            *(float *)(iVar4 + 4 + iVar3) = local_c;
            *(int **)(iVar4 + 8 + iVar3) = local_8;
            *(undefined4 *)
             (((param_1[0x33] + iVar1) % (int)param_1[0x31]) * 0x14 + 0x10 + param_1[0x30]) = 0;
            *(float *)(((param_1[0x33] + iVar1) % (int)param_1[0x31]) * 0x14 + 0xc + param_1[0x30])
                 = local_10;
          }
          else {
            local_28 = 0.0;
            local_38 = param_2 + iVar1;
            local_34 = local_c;
            local_30 = (float)local_8;
            local_2c = local_10;
            FUN_00959bc3(&local_38);
          }
        }
        iVar1 = iVar1 + 1;
      } while (param_2 + iVar1 < param_1[0x31] + param_2);
    }
    iVar1 = param_1[0x2c];
    iVar3 = param_1[0x3d] - iVar1;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if ((param_1[0x35] == iVar1) || (iVar1 = FUN_0095ea6a(iVar1), -1 < iVar1)) {
      if ((param_1[0x36] != param_1[0x35]) ||
         (local_8 = param_1 + 0x34,
         *(int *)(((int)param_1[0x37] % (int)param_1[0x35]) * 0x14 + param_1[0x34]) != iVar3)) {
        param_1[0x36] = 0;
        param_1[0x37] = 0;
        local_8 = param_1 + 0x34;
        iVar1 = iVar3;
        if (iVar3 < (int)param_1[0x3d]) {
          do {
            local_40 = (uint)(iVar1 == param_3);
            local_3c = 1;
            local_4c = iVar1;
            FUN_00959bc3(&local_4c);
            iVar1 = iVar1 + 1;
          } while (iVar1 < (int)param_1[0x3d]);
        }
      }
      local_10 = (float)iVar3;
      if (iVar3 < (int)param_1[0x3d]) {
        param_2 = 0;
        piVar5 = local_8;
        do {
          if ((*(int *)(((piVar5[3] + param_2) % piVar5[1]) * 0x14 + 0xc + *piVar5) == 0) ||
             (local_10 == (float)param_3)) {
            if ((*(int *)(((piVar5[3] + param_2) % piVar5[1]) * 0x14 + 0xc + *piVar5) == 0) &&
               (local_10 == (float)param_3)) {
              *(undefined4 *)(((piVar5[3] + param_2) % piVar5[1]) * 0x14 + 0xc + *piVar5) = 1;
              *(undefined4 *)(((piVar5[3] + param_2) % piVar5[1]) * 0x14 + 0x10 + *piVar5) = 1;
            }
          }
          else {
            *(undefined4 *)(((piVar5[3] + param_2) % piVar5[1]) * 0x14 + 0xc + *piVar5) = 0;
            *(undefined4 *)(((piVar5[3] + param_2) % piVar5[1]) * 0x14 + 0x10 + *piVar5) = 1;
          }
          if (*(int *)(((piVar5[3] + param_2) % piVar5[1]) * 0x14 + 0x10 + *piVar5) != 0) {
            if ((((int)param_1[0x32] < 1) ||
                ((int)local_10 <
                 *(int *)(((int)param_1[0x33] % (int)param_1[0x31]) * 0x14 + param_1[0x30]))) ||
               (*(int *)(((int)param_1[0x33] % (int)param_1[0x31]) * 0x14 + param_1[0x30]) +
                param_1[0x32] <= (int)local_10)) {
              local_1c = (float)param_1[0xf];
              local_18 = (float)param_1[0x10];
              if ((param_1[5] != 0) && (local_10 == (float)param_3)) {
                local_1c = (float)param_1[0x14];
              }
              if ((param_1[4] != 0) && (local_10 == (float)param_3)) {
                local_18 = (float)param_1[0x13];
              }
              bVar8 = local_10 == (float)param_3;
              FUN_00952a98(local_10,(uint)bVar8,local_1c,local_18);
              puVar9 = local_60;
              uVar2 = FUN_0093eb98(*param_1);
              iVar1 = FUN_009424db(uVar2,puVar9);
              if ((-1 < iVar1) && (local_58 != 0)) {
                local_1c = local_2c;
                if (local_2c < 0.0) {
                  local_1c = 0.0;
                }
                local_18 = local_28;
                if (local_28 < 0.0) {
                  local_18 = 0.0;
                }
              }
              local_4c = (int)local_10;
              local_48 = local_1c;
              local_44 = local_18;
              local_3c = 0;
              local_40 = (uint)bVar8;
              piVar6 = &local_4c;
              piVar7 = (int *)(((local_8[3] + param_2) % local_8[1]) * 0x14 + *local_8);
              piVar5 = local_8;
            }
            else {
              piVar6 = (int *)((((param_1[0x33] -
                                 *(int *)(((int)param_1[0x33] % (int)param_1[0x31]) * 0x14 +
                                         param_1[0x30])) + (int)local_10) % (int)param_1[0x31]) *
                               0x14 + param_1[0x30]);
              piVar7 = (int *)(((piVar5[3] + param_2) % piVar5[1]) * 0x14 + *piVar5);
            }
            for (iVar1 = 5; param_1 = local_14, iVar1 != 0; iVar1 = iVar1 + -1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
          }
          local_10 = (float)((int)local_10 + 1);
          param_2 = param_2 + 1;
        } while ((int)local_10 < (int)param_1[0x3d]);
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

