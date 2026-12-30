// FUN_00935f08 at 00935f08

void FUN_00935f08(uint param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *local_14;
  undefined1 *local_10;
  uint local_c;
  byte *local_8;
  
  piVar6 = param_2;
  iVar5 = param_1;
  local_8 = (byte *)*param_2;
  local_c = param_2[1];
  puVar10 = *(undefined1 **)(param_1 + 0x34);
  piVar2 = *(int **)(param_1 + 4);
  param_2 = *(int **)(param_1 + 0x20);
  if (puVar10 < *(undefined1 **)(param_1 + 0x30)) {
    local_10 = *(undefined1 **)(param_1 + 0x30) + (-1 - (int)puVar10);
    param_1 = *(uint *)(param_1 + 0x1c);
  }
  else {
    local_10 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar10);
    param_1 = *(uint *)(param_1 + 0x1c);
  }
  do {
    puVar9 = puVar10;
    switch(*piVar2) {
    case 0:
      if (((undefined1 *)0x101 < local_10) && (9 < local_c)) {
        *(int **)(iVar5 + 0x20) = param_2;
        *(uint *)(iVar5 + 0x1c) = param_1;
        piVar6[1] = local_c;
        piVar6[2] = (int)(local_8 + (piVar6[2] - *piVar6));
        *piVar6 = (int)local_8;
        *(undefined1 **)(iVar5 + 0x34) = puVar10;
        param_3 = FUN_00936ade((char)piVar2[4],*(undefined1 *)((int)piVar2 + 0x11),piVar2[5],
                               piVar2[6],iVar5,piVar6);
        puVar10 = *(undefined1 **)(iVar5 + 0x34);
        local_8 = (byte *)*piVar6;
        local_c = piVar6[1];
        param_2 = *(int **)(iVar5 + 0x20);
        param_1 = *(uint *)(iVar5 + 0x1c);
        if (puVar10 < *(undefined1 **)(iVar5 + 0x30)) {
          local_10 = *(undefined1 **)(iVar5 + 0x30) + (-1 - (int)puVar10);
        }
        else {
          local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar10);
        }
        if (param_3 != 0) {
          *piVar2 = (uint)(param_3 != 1) * 2 + 7;
          break;
        }
      }
      piVar2[3] = (uint)*(byte *)(piVar2 + 4);
      piVar2[2] = piVar2[5];
      *piVar2 = 1;
    case 1:
      for (; param_1 < (uint)piVar2[3]; param_1 = param_1 + 8) {
        if (local_c == 0) goto LAB_00936395;
        param_3 = 0;
        local_c = local_c - 1;
        param_2 = (int *)((uint)param_2 | (uint)*local_8 << ((byte)param_1 & 0x1f));
        local_8 = local_8 + 1;
      }
      pbVar7 = (byte *)(piVar2[2] + (*(uint *)(&DAT_00459280 + piVar2[3] * 4) & (uint)param_2) * 8);
      param_2 = (int *)((uint)param_2 >> (pbVar7[1] & 0x1f));
      param_1 = param_1 - pbVar7[1];
      bVar1 = *pbVar7;
      uVar8 = (uint)bVar1;
      if (uVar8 == 0) {
        piVar2[2] = *(int *)(pbVar7 + 4);
        *piVar2 = 6;
      }
      else if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) {
          piVar2[3] = uVar8;
          pbVar7 = pbVar7 + *(int *)(pbVar7 + 4) * 8;
LAB_009360a0:
          piVar2[2] = (int)pbVar7;
        }
        else {
          if ((bVar1 & 0x20) == 0) {
            *piVar2 = 9;
            piVar6[6] = (int)"invalid literal/length code";
switchD_00935f4f_caseD_9:
            param_3 = -3;
            puVar9 = puVar10;
            goto LAB_00936366;
          }
          *piVar2 = 7;
        }
      }
      else {
        piVar2[2] = uVar8 & 0xf;
        piVar2[1] = *(int *)(pbVar7 + 4);
        *piVar2 = 2;
      }
      break;
    case 2:
      for (; param_1 < (uint)piVar2[2]; param_1 = param_1 + 8) {
        if (local_c == 0) goto LAB_00936395;
        param_3 = 0;
        local_c = local_c - 1;
        param_2 = (int *)((uint)param_2 | (uint)*local_8 << ((byte)param_1 & 0x1f));
        local_8 = local_8 + 1;
      }
      piVar2[1] = piVar2[1] + (*(uint *)(&DAT_00459280 + piVar2[2] * 4) & (uint)param_2);
      param_2 = (int *)((uint)param_2 >> ((byte)piVar2[2] & 0x1f));
      param_1 = param_1 - piVar2[2];
      piVar2[3] = (uint)*(byte *)((int)piVar2 + 0x11);
      piVar2[2] = piVar2[6];
      *piVar2 = 3;
    case 3:
      for (; param_1 < (uint)piVar2[3]; param_1 = param_1 + 8) {
        if (local_c == 0) goto LAB_00936395;
        param_3 = 0;
        local_c = local_c - 1;
        param_2 = (int *)((uint)param_2 | (uint)*local_8 << ((byte)param_1 & 0x1f));
        local_8 = local_8 + 1;
      }
      pbVar7 = (byte *)(piVar2[2] + (*(uint *)(&DAT_00459280 + piVar2[3] * 4) & (uint)param_2) * 8);
      param_2 = (int *)((uint)param_2 >> (pbVar7[1] & 0x1f));
      param_1 = param_1 - pbVar7[1];
      bVar1 = *pbVar7;
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) != 0) {
          *piVar2 = 9;
          piVar6[6] = (int)"invalid distance code";
          goto switchD_00935f4f_caseD_9;
        }
        piVar2[3] = (uint)bVar1;
        pbVar7 = pbVar7 + *(int *)(pbVar7 + 4) * 8;
        goto LAB_009360a0;
      }
      piVar2[2] = bVar1 & 0xf;
      piVar2[3] = *(int *)(pbVar7 + 4);
      *piVar2 = 4;
      break;
    case 4:
      for (; param_1 < (uint)piVar2[2]; param_1 = param_1 + 8) {
        if (local_c == 0) goto LAB_00936395;
        param_3 = 0;
        local_c = local_c - 1;
        param_2 = (int *)((uint)param_2 | (uint)*local_8 << ((byte)param_1 & 0x1f));
        local_8 = local_8 + 1;
      }
      piVar2[3] = piVar2[3] + (*(uint *)(&DAT_00459280 + piVar2[2] * 4) & (uint)param_2);
      param_2 = (int *)((uint)param_2 >> ((byte)piVar2[2] & 0x1f));
      param_1 = param_1 - piVar2[2];
      *piVar2 = 5;
    case 5:
      local_14 = puVar10 + -piVar2[3];
      if (local_14 < *(undefined1 **)(iVar5 + 0x28)) {
        do {
          local_14 = local_14 + (*(int *)(iVar5 + 0x2c) - (int)*(undefined1 **)(iVar5 + 0x28));
        } while (local_14 < *(undefined1 **)(iVar5 + 0x28));
      }
      while (piVar2[1] != 0) {
        puVar9 = puVar10;
        if (local_10 == (undefined1 *)0x0) {
          if (puVar10 == *(undefined1 **)(iVar5 + 0x2c)) {
            local_10 = *(undefined1 **)(iVar5 + 0x30);
            puVar9 = *(undefined1 **)(iVar5 + 0x28);
            if (local_10 != puVar9) {
              if (puVar9 < local_10) {
                local_10 = local_10 + (-1 - (int)puVar9);
              }
              else {
                local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar9);
              }
              puVar10 = puVar9;
              if (local_10 != (undefined1 *)0x0) goto LAB_00936299;
            }
          }
          *(undefined1 **)(iVar5 + 0x34) = puVar10;
          param_3 = FUN_009369f4(iVar5,piVar6,param_3);
          puVar9 = *(undefined1 **)(iVar5 + 0x34);
          if (puVar9 < *(undefined1 **)(iVar5 + 0x30)) {
            local_10 = *(undefined1 **)(iVar5 + 0x30) + (-1 - (int)puVar9);
          }
          else {
            local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar9);
          }
          if (puVar9 == *(undefined1 **)(iVar5 + 0x2c)) {
            puVar10 = *(undefined1 **)(iVar5 + 0x28);
            puVar3 = *(undefined1 **)(iVar5 + 0x30);
            if (puVar3 != puVar10) {
              puVar9 = puVar10;
              if (puVar10 < puVar3) {
                local_10 = puVar3 + (-1 - (int)puVar10);
              }
              else {
                local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar10);
              }
            }
          }
          if (local_10 == (undefined1 *)0x0) goto LAB_00936366;
        }
LAB_00936299:
        param_3 = 0;
        *puVar9 = *local_14;
        puVar10 = puVar9 + 1;
        local_14 = local_14 + 1;
        local_10 = local_10 + -1;
        if (local_14 == *(undefined1 **)(iVar5 + 0x2c)) {
          local_14 = *(undefined1 **)(iVar5 + 0x28);
        }
        piVar2[1] = piVar2[1] + -1;
      }
      *piVar2 = 0;
      break;
    case 6:
      if (local_10 != (undefined1 *)0x0) goto LAB_00936348;
      if (puVar10 == *(undefined1 **)(iVar5 + 0x2c)) {
        local_10 = *(undefined1 **)(iVar5 + 0x30);
        puVar9 = *(undefined1 **)(iVar5 + 0x28);
        if (local_10 != puVar9) {
          if (puVar9 < local_10) {
            local_10 = local_10 + (-1 - (int)puVar9);
          }
          else {
            local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar9);
          }
          puVar10 = puVar9;
          if (local_10 != (undefined1 *)0x0) goto LAB_00936348;
        }
      }
      *(undefined1 **)(iVar5 + 0x34) = puVar10;
      param_3 = FUN_009369f4(iVar5,piVar6,param_3);
      puVar9 = *(undefined1 **)(iVar5 + 0x34);
      if (puVar9 < *(undefined1 **)(iVar5 + 0x30)) {
        local_10 = *(undefined1 **)(iVar5 + 0x30) + (-1 - (int)puVar9);
      }
      else {
        local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar9);
      }
      if (puVar9 == *(undefined1 **)(iVar5 + 0x2c)) {
        puVar10 = *(undefined1 **)(iVar5 + 0x28);
        puVar3 = *(undefined1 **)(iVar5 + 0x30);
        if (puVar3 != puVar10) {
          puVar9 = puVar10;
          if (puVar10 < puVar3) {
            local_10 = puVar3 + (-1 - (int)puVar10);
          }
          else {
            local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar10);
          }
        }
      }
      if (local_10 == (undefined1 *)0x0) goto LAB_00936366;
LAB_00936348:
      param_3 = 0;
      *puVar9 = (char)piVar2[2];
      puVar10 = puVar9 + 1;
      local_10 = local_10 + -1;
      *piVar2 = 0;
      break;
    case 7:
      if (7 < param_1) {
        param_1 = param_1 - 8;
        local_c = local_c + 1;
        local_8 = local_8 + -1;
      }
      *(undefined1 **)(iVar5 + 0x34) = puVar10;
      param_3 = FUN_009369f4(iVar5,piVar6,param_3);
      puVar10 = *(undefined1 **)(iVar5 + 0x34);
      if (*(undefined1 **)(iVar5 + 0x30) == puVar10) {
        *piVar2 = 8;
switchD_00935f4f_caseD_8:
        param_3 = 1;
        puVar9 = puVar10;
LAB_00936366:
        *(int **)(iVar5 + 0x20) = param_2;
        *(uint *)(iVar5 + 0x1c) = param_1;
        piVar6[1] = local_c;
        puVar10 = puVar9;
LAB_00936378:
        iVar4 = *piVar6;
        *piVar6 = (int)local_8;
        piVar6[2] = (int)(local_8 + (piVar6[2] - iVar4));
      }
      else {
        *(int **)(iVar5 + 0x20) = param_2;
        *(uint *)(iVar5 + 0x1c) = param_1;
        piVar6[1] = local_c;
        iVar4 = *piVar6;
        *piVar6 = (int)local_8;
        piVar6[2] = (int)(local_8 + (piVar6[2] - iVar4));
      }
      *(undefined1 **)(iVar5 + 0x34) = puVar10;
      FUN_009369f4(iVar5,piVar6,param_3);
      return;
    case 8:
      goto switchD_00935f4f_caseD_8;
    case 9:
      goto switchD_00935f4f_caseD_9;
    default:
      param_3 = -2;
      goto LAB_00936366;
    }
  } while( true );
LAB_00936395:
  *(int **)(iVar5 + 0x20) = param_2;
  *(uint *)(iVar5 + 0x1c) = param_1;
  piVar6[1] = 0;
  goto LAB_00936378;
}

