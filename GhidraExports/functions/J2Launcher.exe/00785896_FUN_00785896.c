// FUN_00785896 at 00785896

undefined4 * __thiscall FUN_00785896(char *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (param_1 == (char *)0x0) {
    FUN_00762a94(0x25,0x88,0x6f,s___crypto_dso_dso_win32_c_00c87c0c,0x13a);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_007635ad(0x28,s___crypto_dso_dso_win32_c_00c87c0c,0x13f);
    if (puVar2 == (undefined4 *)0x0) {
      uVar9 = 0x143;
      uVar8 = 0x41;
LAB_007858e6:
      FUN_00762a94(0x25,0x88,uVar8,s___crypto_dso_dso_win32_c_00c87c0c,uVar9);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar7 = puVar2;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      iVar4 = 1;
      if (((*param_1 == '\\') && (param_1[1] == '\\')) ||
         ((pcVar5 = param_1, *param_1 == '/' && (param_1[1] == '/')))) {
        iVar4 = 0;
        param_1 = param_1 + 2;
        *puVar2 = param_1;
        pcVar5 = param_1;
      }
LAB_00785924:
      do {
        cVar1 = *param_1;
        pcVar6 = pcVar5;
        if (cVar1 == '\0') {
          if (iVar4 == 0) {
            puVar2[1] = (int)param_1 - (int)pcVar5;
            break;
          }
          if ((int)param_1 - (int)pcVar5 < 1) break;
          if (param_2 != 0) {
            if (iVar4 == 1) {
              puVar2[7] = 0;
              puVar2[6] = pcVar5;
            }
            puVar2[7] = param_1 + (puVar2[7] - (int)pcVar5);
            break;
          }
          puVar2[8] = pcVar5;
          puVar2[9] = (int)param_1 - (int)pcVar5;
        }
        else {
          if (cVar1 != '/') {
            if (cVar1 == ':') {
              if (iVar4 != 1) {
                uVar9 = 0x15c;
                uVar8 = 0x73;
                goto LAB_007858e6;
              }
              iVar3 = (int)param_1 - (int)pcVar5;
              iVar4 = 2;
              param_1 = param_1 + 1;
              puVar2[2] = pcVar5;
              puVar2[3] = iVar3;
              puVar2[6] = param_1;
              pcVar5 = param_1;
              goto LAB_00785924;
            }
            if (cVar1 != '\\') {
              param_1 = param_1 + 1;
              goto LAB_007859a3;
            }
          }
          if (iVar4 == 0) {
            pcVar6 = param_1 + 1;
            puVar2[1] = (int)param_1 - (int)pcVar5;
            iVar4 = 2;
            puVar2[6] = pcVar6;
            param_1 = pcVar6;
          }
          else {
            pcVar6 = param_1 + 1;
            param_1 = pcVar6;
            if (iVar4 == 1) {
              iVar4 = 2;
              puVar2[6] = pcVar5;
              puVar2[7] = (int)pcVar6 - (int)pcVar5;
            }
            else {
              puVar2[7] = puVar2[7] + ((int)pcVar6 - (int)pcVar5);
            }
          }
        }
LAB_007859a3:
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      if (puVar2[1] == 0) {
        *puVar2 = 0;
      }
      if (puVar2[3] == 0) {
        puVar2[2] = 0;
      }
      if (puVar2[7] == 0) {
        puVar2[6] = 0;
      }
      if (puVar2[9] == 0) {
        puVar2[8] = 0;
      }
    }
  }
  return puVar2;
}

