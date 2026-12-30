// FUN_00783f85 at 00783f85

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00783f85(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_3c [16];
  int local_2c;
  int local_28;
  byte *local_24;
  int local_20;
  byte *local_1c;
  int local_18;
  int local_14;
  int local_10;
  byte *local_c;
  byte *local_8;
  
  iVar3 = param_1;
  local_8 = (byte *)0x783f90;
  local_20 = 0;
  local_18 = 0;
  local_2c = *(int *)(param_1 + 8);
  local_10 = FUN_00769c8d();
  if (local_10 == 0) {
    FUN_00762a94(0xe,0x79,7,s___crypto_conf_conf_def_c_00c871a8,0xe4);
    goto LAB_00784407;
  }
  pbVar4 = (byte *)FUN_007635ad(10,s___crypto_conf_conf_def_c_00c871a8,0xe8);
  local_8 = pbVar4;
  if (pbVar4 == (byte *)0x0) {
    uVar13 = 0xeb;
LAB_007843e1:
    uVar12 = 0x41;
  }
  else {
    FUN_00769e52(pbVar4,s_default_00c7f4c0,10);
    iVar5 = FUN_007847f7(param_1);
    if (iVar5 == 0) {
      uVar13 = 0xf2;
      goto LAB_007843e1;
    }
    local_28 = FUN_007846d1(param_1,pbVar4);
    if (local_28 == 0) {
      uVar13 = 0xfa;
LAB_00784343:
      uVar12 = 0x67;
    }
    else {
      param_1 = 0;
      local_14 = 0;
      iVar5 = FUN_00769cfc(local_10,0x200);
      while (iVar5 != 0) {
        pcVar9 = (char *)(*(int *)(local_10 + 4) + param_1);
        *pcVar9 = '\0';
        FUN_00761f1a(param_2,pcVar9,0x1ff);
        pcVar9[0x1ff] = '\0';
        pcVar6 = pcVar9;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        iVar5 = (int)pcVar6 - (int)(pcVar9 + 1);
        if ((iVar5 == 0) && (local_14 == 0)) {
          FUN_00769cc5(local_10);
          if (local_8 != (byte *)0x0) {
            FUN_0076374b(local_8);
          }
          return 1;
        }
        local_14 = 0;
        for (iVar8 = iVar5;
            (0 < iVar8 && ((pcVar9[iVar8 + -1] == '\r' || (pcVar9[iVar8 + -1] == '\n'))));
            iVar8 = iVar8 + -1) {
        }
        if ((iVar5 == 0) || (iVar8 != iVar5)) {
          local_20 = local_20 + 1;
          pcVar9[iVar8] = '\0';
        }
        else {
          local_14 = 1;
        }
        param_1 = param_1 + iVar8;
        local_18 = 0;
        if (0 < param_1) {
          pbVar4 = (byte *)(*(int *)(local_10 + 4) + -1 + param_1);
          if (((*(byte *)(*(int *)(iVar3 + 4) + (uint)*pbVar4 * 2) & 0x20) != 0) &&
             ((param_1 < 2 || ((*(byte *)(*(int *)(iVar3 + 4) + (uint)pbVar4[-1] * 2) & 0x20) == 0))
             )) {
            param_1 = param_1 + -1;
            local_14 = 1;
          }
        }
        if (local_14 == 0) {
          uVar13 = *(undefined4 *)(local_10 + 4);
          param_1 = 0;
          FUN_00783eb1(iVar3);
          pbVar4 = (byte *)FUN_00783dd2(uVar13);
          if ((*(byte *)(*(int *)(iVar3 + 4) + (uint)*pbVar4 * 2) & 8) == 0) {
            if (*pbVar4 == 0x5b) {
              uVar13 = FUN_00783dd2(pbVar4 + 1);
              puVar7 = (undefined1 *)FUN_00783dee(uVar13);
              pcVar6 = (char *)FUN_00783dd2(puVar7);
              while (*pcVar6 != ']') {
                if (*pcVar6 == '\0') {
                  uVar13 = 0x14d;
                  uVar12 = 100;
                  goto LAB_007843e3;
                }
                puVar7 = (undefined1 *)FUN_00783dee(pcVar6);
                pcVar6 = (char *)FUN_00783dd2(puVar7);
              }
              *puVar7 = 0;
              iVar5 = FUN_00783af4(iVar3,0,&local_8);
              if (iVar5 == 0) goto LAB_007843ef;
              local_28 = FUN_007844f2(iVar3,local_8);
              if ((local_28 == 0) && (local_28 = FUN_007846d1(iVar3,local_8), local_28 == 0)) {
                uVar13 = 0x157;
                goto LAB_00784343;
              }
            }
            else {
              local_c = (byte *)0x0;
              local_1c = pbVar4;
              pcVar6 = (char *)FUN_00783dee(pbVar4);
              if ((*pcVar6 == ':') && (pcVar6[1] == ':')) {
                *pcVar6 = '\0';
                local_1c = (byte *)(pcVar6 + 2);
                local_c = pbVar4;
                pcVar6 = (char *)FUN_00783dee(local_1c);
              }
              pcVar9 = (char *)FUN_00783dd2(pcVar6);
              if (*pcVar9 != '=') {
                uVar13 = 0x16e;
                uVar12 = 0x65;
                goto LAB_007843e3;
              }
              pbVar4 = (byte *)(pcVar9 + 1);
              *pcVar6 = '\0';
              local_24 = (byte *)FUN_00783dd2(pbVar4);
              iVar5 = *(int *)(iVar3 + 4);
              bVar2 = *(byte *)(iVar5 + (uint)*pbVar4 * 2);
              while ((bVar2 & 8) == 0) {
                pbVar4 = pbVar4 + 1;
                bVar2 = *(byte *)(iVar5 + (uint)*pbVar4 * 2);
              }
              do {
                pbVar10 = pbVar4;
                pbVar4 = pbVar10 + -1;
                if (pbVar4 == local_24) break;
              } while ((*(byte *)(iVar5 + (uint)*pbVar4 * 2) & 0x10) != 0);
              *pbVar10 = 0;
              iVar5 = FUN_007635ad(0xc,s___crypto_conf_conf_def_c_00c871a8,0x17c);
              local_18 = iVar5;
              if (iVar5 == 0) {
                uVar13 = 0x17f;
                goto LAB_007843e1;
              }
              if (local_c == (byte *)0x0) {
                local_c = local_8;
              }
              pbVar4 = local_1c;
              do {
                bVar2 = *pbVar4;
                pbVar4 = pbVar4 + 1;
              } while (bVar2 != 0);
              iVar8 = FUN_007635ad(pbVar4 + (1 - (int)(local_1c + 1)),
                                   s___crypto_conf_conf_def_c_00c871a8,0x183);
              *(int *)(iVar5 + 4) = iVar8;
              *(undefined4 *)(iVar5 + 8) = 0;
              if (iVar8 == 0) {
                uVar13 = 0x188;
                goto LAB_007843e1;
              }
              pbVar4 = local_1c;
              do {
                bVar2 = *pbVar4;
                pbVar4 = pbVar4 + 1;
              } while (bVar2 != 0);
              FUN_00769e52(iVar8,local_1c,pbVar4 + (1 - (int)(local_1c + 1)));
              iVar5 = FUN_00783af4(iVar3,local_c,(undefined4 *)(iVar5 + 8));
              pbVar4 = local_c;
              pbVar10 = local_8;
              if (iVar5 == 0) goto LAB_007843ef;
              do {
                bVar2 = *pbVar4;
                bVar11 = bVar2 < *pbVar10;
                if (bVar2 != *pbVar10) {
LAB_00784312:
                  iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                  goto LAB_00784317;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar4[1];
                bVar11 = bVar2 < pbVar10[1];
                if (bVar2 != pbVar10[1]) goto LAB_00784312;
                pbVar4 = pbVar4 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar2 != 0);
              iVar5 = 0;
LAB_00784317:
              iVar8 = local_28;
              if (((iVar5 != 0) && (iVar8 = FUN_007844f2(iVar3,local_c), iVar8 == 0)) &&
                 (iVar8 = FUN_007846d1(iVar3,local_c), iVar8 == 0)) {
                uVar13 = 0x196;
                goto LAB_00784343;
              }
              iVar5 = FUN_00784540(iVar3,iVar8,local_18);
              if (iVar5 == 0) {
                uVar13 = 0x1a4;
                goto LAB_007843e1;
              }
              local_18 = 0;
            }
          }
        }
        iVar5 = FUN_00769cfc(local_10,param_1 + 0x200);
      }
      uVar13 = 0x105;
      uVar12 = 7;
    }
  }
LAB_007843e3:
  FUN_00762a94(0xe,0x79,uVar12,s___crypto_conf_conf_def_c_00c871a8,uVar13);
LAB_007843ef:
  FUN_00769cc5(local_10);
  if (local_8 != (byte *)0x0) {
    FUN_0076374b(local_8);
  }
LAB_00784407:
  if (param_3 != (int *)0x0) {
    *param_3 = local_20;
  }
  FUN_0076ad8f(local_3c,0xd,&PTR_DAT_00c862c4,local_20);
  FUN_007627f2(2,s_line_00c871d8,local_3c);
  iVar5 = *(int *)(iVar3 + 8);
  if ((local_2c != iVar5) && (iVar5 != 0)) {
    FUN_0078073e(iVar5);
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  iVar3 = local_18;
  if (local_18 != 0) {
    if (*(int *)(local_18 + 4) != 0) {
      FUN_0076374b(*(int *)(local_18 + 4));
    }
    iVar5 = *(int *)(iVar3 + 8);
    if (iVar5 != 0) {
      FUN_0076374b(iVar5);
    }
    FUN_0076374b(iVar3);
  }
  return 0;
}

