// FUN_00771655 at 00771655

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_00771655(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  undefined4 uVar14;
  int local_8;
  
  puVar2 = (undefined4 *)FUN_00771491();
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = FUN_0076bf50(0xa5);
    *puVar2 = uVar3;
    piVar4 = (int *)FUN_007714b4();
    if (piVar4 != (int *)0x0) {
      local_8 = 0;
      puVar2[1] = piVar4;
      iVar5 = FUN_00765e7c(param_1);
      if (0 < iVar5) {
        do {
          puVar6 = (undefined4 *)FUN_00765e8b(param_1,local_8);
          pcVar11 = (char *)puVar6[1];
          iVar5 = 0xd;
          bVar13 = true;
          pcVar9 = pcVar11;
          pcVar12 = s_explicitText_00c84e98;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar13 = *pcVar9 == *pcVar12;
            pcVar9 = pcVar9 + 1;
            pcVar12 = pcVar12 + 1;
          } while (bVar13);
          if (bVar13) {
            iVar5 = FUN_0076d0c4(0x1a);
            piVar4[1] = iVar5;
            pcVar11 = (char *)puVar6[2];
            pcVar9 = pcVar11;
            do {
              cVar1 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar1 != '\0');
            iVar10 = (int)pcVar9 - (int)(pcVar11 + 1);
LAB_007716ec:
            iVar5 = FUN_0076cff8(iVar5,pcVar11,iVar10);
            if (iVar5 == 0) goto LAB_007716fc;
          }
          else {
            iVar5 = 0xd;
            bVar13 = true;
            pcVar9 = pcVar11;
            pcVar12 = s_organization_00c84d6c;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar13 = *pcVar9 == *pcVar12;
              pcVar9 = pcVar9 + 1;
              pcVar12 = pcVar12 + 1;
            } while (bVar13);
            if (bVar13) {
              piVar7 = (int *)*piVar4;
              if (piVar7 == (int *)0x0) {
                piVar7 = (int *)FUN_007714c6();
                if (piVar7 == (int *)0x0) goto LAB_007716fc;
                *piVar4 = (int)piVar7;
              }
              if (param_2 == 0) {
                *(undefined4 *)(*piVar7 + 4) = 0x1a;
              }
              else {
                *(undefined4 *)(*piVar7 + 4) = 0x16;
              }
              pcVar11 = (char *)puVar6[2];
              pcVar9 = pcVar11;
              do {
                cVar1 = *pcVar9;
                pcVar9 = pcVar9 + 1;
              } while (cVar1 != '\0');
              iVar10 = (int)pcVar9 - (int)(pcVar11 + 1);
              iVar5 = *piVar7;
              goto LAB_007716ec;
            }
            iVar5 = 0xe;
            bVar13 = true;
            pcVar9 = s_noticeNumbers_00c84e88;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar13 = *pcVar11 == *pcVar9;
              pcVar11 = pcVar11 + 1;
              pcVar9 = pcVar9 + 1;
            } while (bVar13);
            if (!bVar13) {
              uVar14 = 0x139;
              uVar3 = 0x8a;
LAB_00771841:
              FUN_00762a94(0x22,0x84,uVar3,s___crypto_x509v3_v3_cpols_c_00c84e08,uVar14);
              FUN_007627f2(6,s_section__00c84e6c,*puVar6,s__name__00c84e78,puVar6[1],
                           s__value__00c84e80,puVar6[2]);
              goto LAB_00771814;
            }
            iVar5 = *piVar4;
            if (iVar5 == 0) {
              iVar5 = FUN_007714c6();
              if (iVar5 == 0) goto LAB_007716fc;
              *piVar4 = iVar5;
            }
            iVar10 = FUN_007781b2(puVar6[2]);
            if ((iVar10 == 0) || (iVar8 = FUN_00765e7c(iVar10), iVar8 == 0)) {
              uVar14 = 0x130;
              uVar3 = 0x8d;
              goto LAB_00771841;
            }
            iVar5 = FUN_007714d2(*(undefined4 *)(iVar5 + 4),iVar10);
            FUN_0076602c(iVar10,FUN_007779f0);
            if (iVar5 == 0) goto LAB_00771814;
          }
          local_8 = local_8 + 1;
          iVar5 = FUN_00765e7c(param_1);
        } while (local_8 < iVar5);
      }
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) {
        return puVar2;
      }
      if ((piVar4[1] != 0) && (*piVar4 != 0)) {
        return puVar2;
      }
      uVar14 = 0x141;
      uVar3 = 0x8e;
      goto LAB_00771805;
    }
  }
LAB_007716fc:
  uVar14 = 0x148;
  uVar3 = 0x41;
LAB_00771805:
  FUN_00762a94(0x22,0x84,uVar3,s___crypto_x509v3_v3_cpols_c_00c84e08,uVar14);
LAB_00771814:
  FUN_0077149d(puVar2);
  return (undefined4 *)0x0;
}

