// FUN_00783af4 at 00783af4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00783af4(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  byte bVar11;
  byte bVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 uVar15;
  byte *local_1c;
  byte *local_18;
  byte *local_14;
  int local_8;
  
  bVar4 = 0;
  local_8 = 0;
  piVar5 = (int *)FUN_00769c8d();
  uVar10 = 0;
  if (piVar5 != (int *)0x0) {
    pbVar6 = param_1;
    do {
      bVar12 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    } while (bVar12 != 0);
    iVar7 = FUN_00769cfc(piVar5,pbVar6 + (1 - (int)(param_1 + 1)));
    if (iVar7 == 0) {
LAB_00783dc4:
      FUN_00769cc5(piVar5);
      uVar10 = 0;
    }
    else {
LAB_00783b3e:
      while( true ) {
        bVar12 = *param_1;
        iVar7 = *(int *)(param_2 + 4);
        uVar3 = *(ushort *)(iVar7 + (uint)bVar12 * 2);
        if ((uVar3 & 0x40) == 0) break;
        while( true ) {
          pbVar6 = param_1 + 1;
          bVar11 = *pbVar6;
          uVar3 = *(ushort *)(iVar7 + (uint)bVar11 * 2);
          if (((uVar3 & 8) != 0) || (bVar11 == bVar12)) break;
          if ((uVar3 & 0x20) != 0) {
            pbVar6 = param_1 + 2;
            bVar11 = *pbVar6;
            if ((*(byte *)(iVar7 + (uint)bVar11 * 2) & 8) != 0) break;
          }
          *(byte *)(local_8 + piVar5[1]) = bVar11;
          iVar7 = *(int *)(param_2 + 4);
          param_1 = pbVar6;
          local_8 = local_8 + 1;
        }
        bVar11 = *pbVar6;
LAB_00783be8:
        param_1 = pbVar6;
        if (bVar11 == bVar12) {
LAB_00783bee:
          param_1 = param_1 + 1;
        }
      }
      if ((uVar3 & 0x400) != 0) {
        pbVar6 = param_1 + 1;
        bVar11 = *pbVar6;
        bVar1 = *(byte *)(iVar7 + (uint)bVar11 * 2);
        while (((bVar1 & 8) == 0 &&
               ((pbVar13 = pbVar6, bVar11 != bVar12 || (pbVar13 = pbVar6 + 1, *pbVar13 == bVar12))))
              ) {
          *(byte *)(local_8 + piVar5[1]) = *pbVar13;
          pbVar6 = pbVar13 + 1;
          bVar11 = *pbVar6;
          bVar1 = *(byte *)(*(int *)(param_2 + 4) + (uint)bVar11 * 2);
          local_8 = local_8 + 1;
        }
        bVar11 = *pbVar6;
        goto LAB_00783be8;
      }
      if ((uVar3 & 0x20) != 0) {
        bVar12 = param_1[1];
        if ((*(byte *)(iVar7 + (uint)bVar12 * 2) & 8) != 0) goto LAB_00783d71;
        if (bVar12 == 0x72) {
          bVar12 = 0xd;
        }
        else if (bVar12 == 0x6e) {
          bVar12 = 10;
        }
        else if (bVar12 == 0x62) {
          bVar12 = 8;
        }
        else if (bVar12 == 0x74) {
          bVar12 = 9;
        }
        *(byte *)(local_8 + piVar5[1]) = bVar12;
        param_1 = param_1 + 2;
        local_8 = local_8 + 1;
        goto LAB_00783b3e;
      }
      if ((uVar3 & 8) == 0) {
        if (bVar12 != 0x24) {
          *(byte *)(local_8 + piVar5[1]) = bVar12;
          local_8 = local_8 + 1;
          goto LAB_00783bee;
        }
        local_1c = (byte *)0x0;
        pbVar6 = param_1 + 1;
        if (*pbVar6 == 0x7b) {
          bVar12 = 0x7d;
LAB_00783c68:
          pbVar6 = param_1 + 2;
        }
        else {
          if (*pbVar6 == 0x28) {
            bVar12 = 0x29;
            goto LAB_00783c68;
          }
          bVar12 = 0;
        }
        bVar11 = *pbVar6;
        local_18 = param_3;
        pbVar13 = pbVar6;
        while ((*(ushort *)(iVar7 + (uint)bVar11 * 2) & 0x107) != 0) {
          pbVar13 = pbVar13 + 1;
          bVar11 = *pbVar13;
        }
        pbVar14 = pbVar13;
        local_14 = pbVar6;
        if ((*pbVar13 == 0x3a) && (pbVar13[1] == 0x3a)) {
          *pbVar13 = 0;
          local_14 = pbVar13 + 2;
          bVar4 = 0x3a;
          pbVar14 = local_14;
          while (local_1c = pbVar13, local_18 = pbVar6,
                (*(ushort *)(*(int *)(param_2 + 4) + (uint)*pbVar14 * 2) & 0x107) != 0) {
            pbVar14 = pbVar14 + 1;
          }
        }
        bVar11 = *pbVar14;
        *pbVar14 = 0;
        pbVar6 = pbVar14;
        if (bVar12 == 0) {
LAB_00783cea:
          pcVar8 = (char *)FUN_00784599(param_2,local_18,local_14);
          if (local_1c != (byte *)0x0) {
            *local_1c = bVar4;
          }
          *pbVar14 = bVar11;
          if (pcVar8 != (char *)0x0) {
            pcVar9 = pcVar8;
            do {
              cVar2 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar2 != '\0');
            FUN_00769d9f(piVar5,param_1 + (int)(pcVar9 + *piVar5 + (-(int)pbVar6 - (int)(pcVar8 + 1)
                                                                   )));
            for (; *pcVar8 != '\0'; pcVar8 = pcVar8 + 1) {
              *(char *)(local_8 + piVar5[1]) = *pcVar8;
              local_8 = local_8 + 1;
            }
            *pbVar14 = bVar11;
            param_1 = pbVar6;
            goto LAB_00783b3e;
          }
          uVar15 = 0x275;
          uVar10 = 0x68;
        }
        else {
          if (bVar11 == bVar12) {
            pbVar6 = pbVar14 + 1;
            goto LAB_00783cea;
          }
          uVar15 = 0x262;
          uVar10 = 0x66;
        }
        FUN_00762a94(0xe,0x65,uVar10,s___crypto_conf_conf_def_c_00c871a8,uVar15);
        goto LAB_00783dc4;
      }
LAB_00783d71:
      *(undefined1 *)(local_8 + piVar5[1]) = 0;
      if (*param_4 != 0) {
        FUN_0076374b(*param_4);
      }
      *param_4 = piVar5[1];
      FUN_0076374b(piVar5);
      uVar10 = 1;
    }
  }
  return uVar10;
}

