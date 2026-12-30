// FUN_0055f873 at 0055f873

char * FUN_0055f873(char *param_1,uint param_2,uint *param_3,int param_4,uint param_5,int param_6)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  int local_94;
  uint local_90;
  int local_8c [22];
  char *local_34;
  uint local_30;
  uint local_2c;
  uint *local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int *local_10;
  uint *local_c;
  int *local_8;
  
  uVar4 = param_2;
  local_30 = *param_3;
  local_14 = param_2;
  local_1c = 0;
  param_2 = 0;
  local_18 = 0;
  pcVar8 = param_1;
  if (uVar4 < 0x7fffffff) {
    pcVar9 = param_1;
    if (local_30 != 0) {
      local_8 = local_8c;
      local_c = &local_90;
      local_10 = &local_94;
      local_28 = (uint *)(param_4 + 4);
LAB_0055f8d5:
      puVar2 = local_c;
      local_24 = local_28[-1];
      pcVar9 = (char *)local_28[1];
      uVar4 = *local_28;
      uVar10 = local_24 & 0xff;
      if ((((local_24 & 0xc0000000) == 0) || (param_6 == 0)) || (param_5 <= uVar4)) {
        local_20 = 0;
      }
      else {
        local_20 = 1;
      }
      if (uVar10 == 5) {
        if (param_2 == 0) goto LAB_0055fab0;
        local_10 = local_10 + -3;
        local_c = local_c + -3;
        local_14 = *local_c;
        param_2 = param_2 - 1;
        local_8 = local_8 + -3;
        local_1c = *local_8;
        pcVar9 = (char *)*local_10;
      }
      else {
        if (local_1c == 0) {
          if (local_14 != 0) {
            if (pcVar9 == (char *)0x0) {
LAB_0055f9d3:
              iVar7 = FUN_0055f805(pcVar8,local_14,&local_2c,&local_34);
              uVar5 = local_2c;
              pcVar9 = local_34;
              if (iVar7 < 1) goto LAB_0055fab0;
              iVar7 = local_2c + iVar7;
              if (local_20 != 0) {
                if ((local_24 & 0x40000000) == 0) {
                  if ((local_24 & 0x80000000) != 0) {
                    piVar3 = (int *)(param_6 + uVar4 * 8);
                    piVar3[1] = (int)pcVar8;
                    *piVar3 = iVar7;
                  }
                }
                else {
                  puVar2 = (uint *)(param_6 + uVar4 * 8);
                  puVar2[1] = (uint)local_34;
                  *puVar2 = local_2c;
                  if ((*pcVar8 == '\x03') && (local_2c != 0)) {
                    puVar2[1] = (uint)(local_34 + 1);
                    *puVar2 = local_2c - 1;
                  }
                }
              }
              if (uVar10 == 0) goto LAB_0055fab0;
              if (uVar10 < 3) {
                pcVar9 = pcVar8 + iVar7;
                local_14 = local_14 - iVar7;
                goto LAB_0055fa84;
              }
              if ((4 < uVar10) || (7 < param_2)) goto LAB_0055fab0;
              piVar3 = local_10 + 3;
              *local_10 = (int)(pcVar8 + iVar7);
              local_10 = piVar3;
              puVar2 = local_c + 3;
              *local_c = local_14 - iVar7;
              local_c = puVar2;
              *local_8 = 0;
              param_2 = param_2 + 1;
              local_8 = local_8 + 3;
              local_14 = uVar5;
              goto LAB_0055fa84;
            }
            cVar6 = *pcVar9;
            if (cVar6 != '\0') {
              do {
                if (cVar6 == *pcVar8) break;
                pcVar9 = pcVar9 + 1;
                cVar6 = *pcVar9;
              } while (cVar6 != '\0');
              if (cVar6 != '\0') goto LAB_0055f9d3;
            }
          }
          if ((uVar10 != 4) && (uVar10 != 2)) goto LAB_0055fab0;
        }
        if (local_20 != 0) {
          puVar1 = (undefined4 *)(param_6 + uVar4 * 8);
          puVar1[1] = 0;
          *puVar1 = 0;
        }
        pcVar9 = pcVar8;
        if ((uVar10 == 3) || (uVar10 == 4)) {
          if (7 < param_2) goto LAB_0055fab0;
          param_2 = param_2 + 1;
          local_c = local_c + 3;
          piVar3 = local_10 + 3;
          *local_10 = (int)pcVar8;
          local_10 = piVar3;
          *puVar2 = local_14;
          piVar3 = local_8 + 3;
          *local_8 = local_1c;
          local_8 = piVar3;
          local_1c = 1;
        }
      }
LAB_0055fa84:
      local_18 = local_18 + 1;
      local_28 = local_28 + 3;
      pcVar8 = pcVar9;
      if (local_30 <= local_18) goto LAB_0055fa9c;
      goto LAB_0055f8d5;
    }
LAB_0055fa9c:
    pcVar9 = pcVar9 + -(int)param_1;
  }
  else {
LAB_0055fab0:
    pcVar9 = param_1 + (-1 - (int)pcVar8);
  }
  *param_3 = local_18;
  return pcVar9;
}

