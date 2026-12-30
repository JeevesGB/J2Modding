// FUN_0076377b at 0076377b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char * FUN_0076377b(undefined4 *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  char local_7c [80];
  int local_2c [5];
  int local_18;
  uint local_14;
  char *local_10;
  int local_c;
  int local_8;
  
  iVar13 = 0;
  local_8 = 0;
  if (param_2 == (char *)0x0) {
    iVar13 = FUN_00769c8d();
    local_8 = iVar13;
    if ((iVar13 == 0) || (iVar3 = FUN_00769cfc(iVar13,200), iVar3 == 0)) {
LAB_007639f1:
      FUN_00762a94(0xb,0x74,0x41,s___crypto_x509_x509_obj_c_00c7e2bc,0xde);
      if (iVar13 != 0) {
        FUN_00769cc5(iVar13);
      }
      return (char *)0x0;
    }
    **(undefined1 **)(iVar13 + 4) = 0;
    param_3 = 200;
  }
  if (param_1 == (undefined4 *)0x0) {
    if (iVar13 != 0) {
      param_2 = *(char **)(iVar13 + 4);
      FUN_0076374b(iVar13);
    }
    _strncpy(param_2,s_NO_X509_NAME_00c7e2d8,param_3);
    param_2[param_3 - 1] = '\0';
  }
  else {
    local_18 = 0;
    local_c = 0;
    iVar3 = FUN_00765e7c(*param_1);
    if (0 < iVar3) {
      do {
        puVar4 = (undefined4 *)FUN_00765e8b(*param_1,local_c);
        iVar13 = FUN_0076c1d1(*puVar4);
        if (iVar13 == 0) {
LAB_00763855:
          FUN_0076bc1c(local_7c,0x50,*puVar4);
          local_10 = local_7c;
        }
        else {
          local_10 = (char *)FUN_0076bfd8(iVar13);
          if (local_10 == (char *)0x0) goto LAB_00763855;
        }
        pcVar5 = local_10;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        local_14 = (int)pcVar5 - (int)(local_10 + 1);
        piVar2 = (int *)puVar4[1];
        iVar13 = *piVar2;
        iVar3 = piVar2[2];
        local_2c[4] = iVar13;
        if ((piVar2[1] == 0x1b) && (iVar12 = iVar13 % 4, iVar12 == 0)) {
          iVar6 = 0;
          uVar9 = 0;
          local_2c[0] = 0;
          local_2c[1] = 0;
          local_2c[2] = local_2c[1];
          if (0 < iVar13) {
            do {
              if (*(char *)(uVar9 + iVar3) != '\0') {
                local_2c[uVar9 & 3] = 1;
                iVar6 = local_2c[0];
              }
              uVar9 = uVar9 + 1;
            } while ((int)uVar9 < iVar13);
          }
          if ((iVar6 != 0 || local_2c[1] != 0) || local_2c[2] != 0) goto LAB_007638e0;
          local_2c[2] = iVar12;
          local_2c[1] = iVar12;
          local_2c[0] = iVar12;
          local_2c[3] = 1;
        }
        else {
LAB_007638e0:
          local_2c[3] = 1;
          local_2c[2] = 1;
          local_2c[1] = 1;
          local_2c[0] = 1;
        }
        iVar12 = local_18;
        local_2c[3] = 1;
        uVar9 = 0;
        iVar6 = 0;
        iVar10 = iVar6;
        if (0 < iVar13) {
          do {
            iVar6 = iVar10;
            if (local_2c[uVar9 & 3] != 0) {
              bVar8 = *(byte *)(uVar9 + iVar3);
              iVar6 = iVar10 + 1;
              if ((bVar8 < 0x20) || (0x7e < bVar8)) {
                iVar6 = iVar10 + 4;
              }
            }
            uVar9 = uVar9 + 1;
            iVar10 = iVar6;
          } while ((int)uVar9 < iVar13);
        }
        local_18 = local_18 + 2 + iVar6 + local_14;
        local_2c[0] = local_2c[2];
        local_2c[1] = local_2c[2];
        if (local_8 == 0) {
          pcVar5 = param_2;
          if ((int)(param_3 - 1) < local_18) goto LAB_00763a1b;
        }
        else {
          iVar3 = FUN_00769cfc(local_8,local_18 + 1);
          iVar13 = local_8;
          if (iVar3 == 0) goto LAB_007639f1;
          pcVar5 = *(char **)(local_8 + 4);
        }
        pcVar5 = pcVar5 + iVar12;
        *pcVar5 = '/';
        pcVar5 = pcVar5 + 1;
        pcVar14 = local_10;
        pcVar15 = pcVar5;
        for (uVar9 = local_14 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar14;
          pcVar14 = pcVar14 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar9 = local_14 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar15 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          pcVar15 = pcVar15 + 1;
        }
        pcVar5[local_14] = '=';
        iVar13 = *(int *)(puVar4[1] + 8);
        uVar9 = 0;
        pbVar7 = (byte *)(pcVar5 + local_14 + 1);
        if (0 < local_2c[4]) {
          do {
            if (local_2c[uVar9 & 3] != 0) {
              bVar8 = *(byte *)(uVar9 + iVar13);
              uVar11 = (uint)bVar8;
              if ((uVar11 < 0x20) || (0x7e < uVar11)) {
                *pbVar7 = 0x5c;
                pbVar7[1] = 0x78;
                pbVar7[2] = s_0123456789ABCDEF_00b20d48[(int)uVar11 >> 4];
                pbVar7 = pbVar7 + 3;
                bVar8 = s_0123456789ABCDEF_00b20d48[uVar11 & 0xf];
              }
              *pbVar7 = bVar8;
              pbVar7 = pbVar7 + 1;
            }
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < local_2c[4]);
        }
        local_c = local_c + 1;
        *pbVar7 = 0;
        iVar3 = FUN_00765e7c(*param_1);
        iVar13 = local_8;
      } while (local_c < iVar3);
    }
    if (iVar13 != 0) {
      param_2 = *(char **)(iVar13 + 4);
      FUN_0076374b(iVar13);
    }
LAB_00763a1b:
    if (local_c == 0) {
      *param_2 = '\0';
    }
  }
  return param_2;
}

