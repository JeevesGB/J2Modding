// FUN_007c2da1 at 007c2da1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_007c2da1(int *param_1,int param_2,undefined4 *param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  code *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 local_20 [16];
  uint local_10;
  int local_c;
  code *local_8;
  
  piVar6 = param_1;
  uVar13 = 0;
  local_8 = (code *)0x0;
  if ((*(int *)(param_1[0x16] + 0xe0) != 0) || (iVar7 = FUN_007c1b75(param_1), iVar7 != 0)) {
    if (((param_2 == 0) || ((param_2 == 0x17 || (param_2 == 0x16)))) &&
       ((param_5 == 0 || (param_2 == 0x17)))) {
      if ((param_2 == 0x16) && (*(int *)(param_1[0x16] + 0x15c) != 0)) {
        puVar10 = (undefined1 *)(param_1[0x16] + 0x158);
        uVar11 = 0;
        while ((0 < (int)param_4 && (*(int *)(param_1[0x16] + 0x15c) != 0))) {
          *(undefined1 *)(uVar11 + (int)param_3) = *puVar10;
          puVar10 = puVar10 + 1;
          param_4 = param_4 - 1;
          *(int *)(param_1[0x16] + 0x15c) = *(int *)(param_1[0x16] + 0x15c) + -1;
          uVar11 = uVar11 + 1;
        }
        if (*(int *)(param_1[0x16] + 0x15c) != 0) {
          do {
            *(undefined1 *)(uVar13 + 0x158 + param_1[0x16]) = *puVar10;
            puVar10 = puVar10 + 1;
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(uint *)(param_1[0x16] + 0x15c));
          return uVar11;
        }
        return uVar11;
      }
      if ((param_1[7] == 0) && (uVar13 = FUN_007bd500(param_1), (uVar13 & 0x3000) != 0)) {
        uVar13 = (*(code *)param_1[8])(param_1);
        if ((int)uVar13 < 0) {
          return uVar13;
        }
        if (uVar13 == 0) {
          uVar16 = 0x34a;
LAB_007c31ee:
          FUN_00762a94(0x14,0x94,0xe5,s___ssl_s3_pkt_c_00c8dd40,uVar16);
          return 0xffffffff;
        }
      }
LAB_007c2ea0:
      iVar7 = piVar6[0x16];
      piVar14 = (int *)(iVar7 + 0x100);
      piVar6[6] = 1;
      if (((*(int *)(iVar7 + 0x104) == 0) || (piVar6[0xe] == 0xf1)) &&
         (uVar13 = FUN_007c2801(), (int)uVar13 < 1)) {
        return uVar13;
      }
      iVar3 = piVar6[0x16];
      if ((*(int *)(iVar3 + 0x194) != 0) && (*piVar14 != 0x16)) {
        uVar16 = 10;
        uVar17 = 0x365;
        uVar15 = 0x91;
        goto LAB_007c3437;
      }
      if ((*(byte *)(piVar6 + 0xc) & 2) != 0) {
        *(undefined4 *)(iVar7 + 0x104) = 0;
        piVar6[6] = 1;
        return 0;
      }
      iVar4 = *piVar14;
      if (param_2 == iVar4) {
        uVar13 = FUN_007bd500(piVar6);
        if ((((uVar13 & 0x3000) == 0) || (param_2 != 0x17)) || (piVar6[0x1f] != 0)) {
          if ((int)param_4 < 1) {
            return param_4;
          }
          if (*(uint *)(iVar7 + 0x104) < param_4) {
            param_4 = *(uint *)(iVar7 + 0x104);
          }
          puVar12 = (undefined4 *)(*(int *)(iVar7 + 0x10c) + *(int *)(iVar7 + 0x108));
          for (uVar13 = param_4 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
            *param_3 = *puVar12;
            puVar12 = puVar12 + 1;
            param_3 = param_3 + 1;
          }
          for (uVar13 = param_4 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(undefined1 *)param_3 = *(undefined1 *)puVar12;
            puVar12 = (undefined4 *)((int)puVar12 + 1);
            param_3 = (undefined4 *)((int)param_3 + 1);
          }
          if (param_5 == 0) {
            *(int *)(iVar7 + 0x104) = *(int *)(iVar7 + 0x104) - param_4;
            *(int *)(iVar7 + 0x108) = *(int *)(iVar7 + 0x108) + param_4;
            if (*(int *)(iVar7 + 0x104) == 0) {
              piVar6[0xe] = 0xf0;
              *(undefined4 *)(iVar7 + 0x108) = 0;
              return param_4;
            }
            return param_4;
          }
          return param_4;
        }
        uVar16 = 10;
        uVar17 = 0x37b;
        uVar15 = 100;
        goto LAB_007c3437;
      }
      if (iVar4 == 0x16) {
        local_c = iVar3 + 0x158;
        param_1 = (int *)0x4;
        puVar8 = (uint *)(iVar3 + 0x15c);
LAB_007c2f2a:
        uVar13 = (int)param_1 - *puVar8;
        if (*(uint *)(iVar7 + 0x104) < (int)param_1 - *puVar8) {
          uVar13 = *(uint *)(iVar7 + 0x104);
        }
        while (uVar13 != 0) {
          *(undefined1 *)(local_c + *puVar8) =
               *(undefined1 *)(*(int *)(iVar7 + 0x108) + *(int *)(iVar7 + 0x10c));
          *puVar8 = *puVar8 + 1;
          *(int *)(iVar7 + 0x108) = *(int *)(iVar7 + 0x108) + 1;
          *(int *)(iVar7 + 0x104) = *(int *)(iVar7 + 0x104) + -1;
          local_10 = uVar13 - 1;
          uVar13 = local_10;
        }
        if (*puVar8 < param_1) goto LAB_007c2ea0;
      }
      else if (iVar4 == 0x15) {
        local_c = iVar3 + 0x150;
        param_1 = (int *)0x2;
        puVar8 = (uint *)(iVar3 + 0x154);
        goto LAB_007c2f2a;
      }
      if (piVar6[9] == 0) {
        puVar8 = (uint *)(piVar6[0x16] + 0x15c);
        if ((((*puVar8 < 4) || (*(char *)(piVar6[0x16] + 0x158) != '\0')) || (piVar6[0x2f] == 0)) ||
           (*(int *)(piVar6[0x2f] + 0xac) == 0)) goto LAB_007c3088;
        *puVar8 = 0;
        iVar7 = piVar6[0x16];
        if (((*(char *)(iVar7 + 0x159) != '\0') || (*(char *)(iVar7 + 0x15a) != '\0')) ||
           (*(char *)(iVar7 + 0x15b) != '\0')) {
          uVar16 = 0x32;
          uVar17 = 0x3d0;
          uVar15 = 0x69;
          goto LAB_007c3437;
        }
        if ((code *)piVar6[0x19] != (code *)0x0) {
          (*(code *)piVar6[0x19])(0,*piVar6,0x16,iVar7 + 0x158,4,piVar6,piVar6[0x1a]);
        }
        iVar7 = FUN_007bd500(piVar6);
        if (((iVar7 == 3) && ((*(byte *)piVar6[0x16] & 1) == 0)) &&
           (*(int *)((byte *)piVar6[0x16] + 0x1a8) == 0)) {
          FUN_007c2201(piVar6);
          iVar7 = FUN_007c2223(piVar6);
          if (iVar7 != 0) {
            uVar13 = (*(code *)piVar6[8])(piVar6);
            if ((int)uVar13 < 0) {
              return uVar13;
            }
            if (uVar13 == 0) {
              uVar16 = 0x3e2;
              goto LAB_007c31ee;
            }
LAB_007c304c:
            if (((*(byte *)(piVar6 + 0x3e) & 4) == 0) && (*(int *)(piVar6[0x16] + 0xec) == 0)) {
              piVar6[6] = 3;
              iVar7 = FUN_007bccfe(piVar6);
              *(uint *)(iVar7 + 0x14) = *(uint *)(iVar7 + 0x14) & 0xfffffff9 | 9;
              return 0xffffffff;
            }
          }
        }
      }
      else {
LAB_007c3088:
        pbVar5 = (byte *)piVar6[0x16];
        if (*(uint *)(pbVar5 + 0x154) < 2) {
          if ((*(byte *)(piVar6 + 0xc) & 1) != 0) {
            piVar6[6] = 1;
            *(undefined4 *)(iVar7 + 0x104) = 0;
            return 0;
          }
          iVar3 = *piVar14;
          if (iVar3 == 0x14) {
            if (((*(int *)(iVar7 + 0x104) == 1) && (*(int *)(iVar7 + 0x108) == 0)) &&
               (**(char **)(iVar7 + 0x10c) == '\x01')) {
              if (*(int *)(pbVar5 + 0x348) == 0) {
                uVar16 = 10;
                uVar17 = 0x449;
                uVar15 = 0x85;
                goto LAB_007c3437;
              }
              *(undefined4 *)(iVar7 + 0x104) = 0;
              if ((code *)piVar6[0x19] != (code *)0x0) {
                (*(code *)piVar6[0x19])
                          (0,*piVar6,0x14,*(char **)(iVar7 + 0x10c),1,piVar6,piVar6[0x1a]);
              }
              *(undefined4 *)(piVar6[0x16] + 0x194) = 1;
              iVar7 = FUN_007c26d3(piVar6);
              if (iVar7 == 0) {
                return 0xffffffff;
              }
              goto LAB_007c2ea0;
            }
            uVar16 = 0x2f;
            uVar17 = 0x441;
            uVar15 = 0x67;
          }
          else {
            if ((3 < *(uint *)(pbVar5 + 0x15c)) && (piVar6[7] == 0)) {
              if (((piVar6[0xd] & 0xfffU) == 3) && ((*pbVar5 & 1) == 0)) {
                piVar6[0xd] = (-(uint)(piVar6[9] != 0) & 0x1000) + 0x1000;
                piVar6[10] = 1;
              }
              uVar13 = (*(code *)piVar6[8])(piVar6);
              if ((int)uVar13 < 0) {
                return uVar13;
              }
              if (uVar13 != 0) goto LAB_007c304c;
              uVar16 = 0x46e;
              goto LAB_007c31ee;
            }
            if (iVar3 < 0x14) {
LAB_007c3223:
              if (*piVar6 == 0x301) {
                *(undefined4 *)(iVar7 + 0x104) = 0;
                goto LAB_007c2ea0;
              }
              uVar17 = 0x491;
            }
            else {
              if (iVar3 < 0x17) {
                uVar16 = 10;
                uVar17 = 0x49a;
                uVar15 = 0x44;
                goto LAB_007c3437;
              }
              if (iVar3 != 0x17) goto LAB_007c3223;
              iVar7 = piVar6[0x16];
              if (((*(int *)(iVar7 + 0x1b4) != 0) && (*(int *)(iVar7 + 0x1ac) != 0)) &&
                 (((uVar13 = piVar6[0xd], (uVar13 & 0x1000) != 0 &&
                   ((0x110f < (int)uVar13 && ((int)uVar13 < 0x1121)))) ||
                  (((uVar13 & 0x2000) != 0 && (((int)uVar13 < 0x2121 && (0x210f < (int)uVar13)))))))
                 ) {
                *(undefined4 *)(iVar7 + 0x1b4) = 2;
                return 0xffffffff;
              }
              uVar17 = 0x4b7;
            }
            uVar16 = 10;
            uVar15 = 0xf5;
          }
LAB_007c3437:
          FUN_00762a94(0x14,0x94,uVar15,s___ssl_s3_pkt_c_00c8dd40,uVar17);
          FUN_007c277f(piVar6,2,uVar16);
          return 0xffffffff;
        }
        bVar1 = pbVar5[0x150];
        bVar2 = pbVar5[0x151];
        uVar13 = (uint)bVar2;
        *(uint *)(pbVar5 + 0x154) = 0;
        if ((code *)piVar6[0x19] != (code *)0x0) {
          (*(code *)piVar6[0x19])(0,*piVar6,0x15,piVar6[0x16] + 0x150,2,piVar6,piVar6[0x1a]);
        }
        pcVar9 = (code *)piVar6[0x33];
        if ((pcVar9 != (code *)0x0) ||
           (pcVar9 = *(code **)(piVar6[0x36] + 0x9c), pcVar9 != (code *)0x0)) {
          local_8 = pcVar9;
        }
        if (local_8 != (code *)0x0) {
          (*local_8)(piVar6,0x4004,CONCAT11(bVar1,bVar2));
        }
        if (bVar1 != 1) {
          if (bVar1 == 2) {
            piVar6[6] = 1;
            *(uint *)(piVar6[0x16] + 0x19c) = uVar13;
            FUN_00762a94(0x14,0x94,uVar13 + 1000,s___ssl_s3_pkt_c_00c8dd40,0x421);
            FUN_0076ad8f(local_20,0x10,&DAT_00c60c80,uVar13);
            FUN_007627f2(2,s_SSL_alert_number_00c8dd50,local_20);
            piVar6[0xc] = piVar6[0xc] | 2;
            FUN_007c131b(piVar6[0x36],piVar6[0x2f]);
            return 0;
          }
          uVar16 = 0x2f;
          uVar17 = 0x42b;
          uVar15 = 0xf6;
          goto LAB_007c3437;
        }
        *(uint *)(piVar6[0x16] + 0x198) = uVar13;
        if (uVar13 == 0) {
          piVar6[0xc] = piVar6[0xc] | 2;
          return 0;
        }
      }
      goto LAB_007c2ea0;
    }
    FUN_00762a94(0x14,0x94,0x44,s___ssl_s3_pkt_c_00c8dd40,0x328);
  }
  return 0xffffffff;
}

