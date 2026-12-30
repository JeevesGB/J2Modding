// FUN_00932cdf at 00932cdf

undefined4 FUN_00932cdf(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  ushort uVar14;
  undefined1 *puVar15;
  int *piVar16;
  int local_10;
  uint local_c;
  int local_8;
  
  piVar3 = param_1;
  uVar5 = (int)(short)((ushort)*(byte *)(param_2 + 4) << 8) | (uint)*(byte *)(param_2 + 5);
  local_10 = 0;
  if (0 < (int)uVar5) {
    param_1 = (int *)(param_2 + 0xc);
    do {
      iVar6 = FUN_00932553();
      iVar7 = FUN_00932553();
      iVar13 = param_2 + iVar6;
      iVar8 = strncmp((char *)param_1,"name",4);
      if (iVar8 == 0) {
        local_8 = 0;
        uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar13 + 2),*(undefined1 *)(iVar13 + 3));
        puVar15 = (undefined1 *)(iVar13 + 6);
        if (uVar9 != 0) {
          puVar10 = (undefined1 *)(iVar13 + 0x11);
LAB_00932d8f:
          uVar14 = CONCAT11(puVar10[-3],puVar10[-2]) >> 1;
          local_c = (uint)uVar14;
          if (((CONCAT11(*puVar15,puVar10[-10]) != 3) ||
              ((CONCAT11(puVar10[-7],puVar10[-6]) & 0x3ff) != 9)) ||
             (CONCAT11(puVar10[-5],puVar10[-4]) != 1)) goto LAB_00932e0b;
          if (0x12 < uVar14) {
            local_c = 0x12;
          }
          piVar11 = piVar3 + 0x4f;
          if (local_c != 0) {
            iVar13 = (uint)CONCAT11(*(undefined1 *)(iVar13 + 4),*(undefined1 *)(iVar13 + 5)) +
                     iVar13 + ((uint)CONCAT11(puVar10[-1],*puVar10) - (int)piVar11);
            do {
              *(ushort *)piVar11 =
                   CONCAT11(*(undefined1 *)(iVar13 + (int)piVar11),
                            *(undefined1 *)(iVar13 + 1 + (int)piVar11));
              piVar11 = (int *)((int)piVar11 + 2);
              local_c = local_c - 1;
            } while (local_c != 0);
          }
          *(undefined2 *)piVar11 = 0;
        }
      }
      else {
        iVar8 = strncmp((char *)param_1,"glyf",4);
        if ((iVar8 == 0) || (iVar8 = strncmp((char *)param_1,"xglf",4), iVar8 == 0)) {
          piVar3[3] = iVar7;
          piVar3[2] = iVar6;
          if (*(int *)(*piVar3 + 0x2c) != 0) {
            piVar3[1] = iVar13;
          }
        }
        else {
          iVar6 = strncmp((char *)param_1,"head",4);
          if (iVar6 == 0) {
            iVar6 = FUN_00932553();
            if (iVar6 != 0x5f0f3cf5) goto LAB_009331ef;
            *(ushort *)(piVar3 + 0x5f) =
                 CONCAT11(*(undefined1 *)(iVar13 + 0x10),*(undefined1 *)(iVar13 + 0x11));
            *(ushort *)(piVar3 + 0x59) =
                 CONCAT11(*(undefined1 *)(iVar13 + 0x12),*(undefined1 *)(iVar13 + 0x13));
            *(ushort *)((int)piVar3 + 0x172) =
                 CONCAT11(*(undefined1 *)(iVar13 + 0x24),*(undefined1 *)(iVar13 + 0x25));
            *(ushort *)((int)piVar3 + 0x176) =
                 CONCAT11(*(undefined1 *)(iVar13 + 0x26),*(undefined1 *)(iVar13 + 0x27));
            *(ushort *)(piVar3 + 0x5d) =
                 CONCAT11(*(undefined1 *)(iVar13 + 0x28),*(undefined1 *)(iVar13 + 0x29));
            *(ushort *)(piVar3 + 0x5e) =
                 CONCAT11(*(undefined1 *)(iVar13 + 0x2a),*(undefined1 *)(iVar13 + 0x2b));
            *(ushort *)((int)piVar3 + 0x17a) = (ushort)(*(byte *)(iVar13 + 0x2d) & 3);
            *(ushort *)((int)piVar3 + 0x162) =
                 CONCAT11(*(undefined1 *)(iVar13 + 0x32),*(undefined1 *)(iVar13 + 0x33));
          }
          else {
            iVar6 = strncmp((char *)param_1,"hhea",4);
            if (iVar6 == 0) {
              *(ushort *)(piVar3 + 0x5a) =
                   CONCAT11(*(undefined1 *)(iVar13 + 4),*(undefined1 *)(iVar13 + 5));
              sVar4 = CONCAT11(*(undefined1 *)(iVar13 + 6),*(undefined1 *)(iVar13 + 7));
              *(short *)((int)piVar3 + 0x16a) = sVar4;
              *(short *)(piVar3 + 0x5b) =
                   (CONCAT11(*(undefined1 *)(iVar13 + 8),*(undefined1 *)(iVar13 + 9)) - sVar4) +
                   (short)piVar3[0x5a];
              *(ushort *)((int)piVar3 + 0x16e) =
                   CONCAT11(*(undefined1 *)(iVar13 + 10),*(undefined1 *)(iVar13 + 0xb));
              *(ushort *)(piVar3 + 0x5c) =
                   CONCAT11(*(undefined1 *)(iVar13 + 0x22),*(undefined1 *)(iVar13 + 0x23));
            }
            else {
              iVar6 = strncmp((char *)param_1,"cmap",4);
              if (iVar6 == 0) {
                for (uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar13 + 2),*(undefined1 *)(iVar13 + 3))
                    ; uVar9 != 0; uVar9 = uVar9 - 1) {
                  iVar6 = FUN_00932553();
                  puVar15 = (undefined1 *)(iVar6 + iVar13);
                  uVar1 = *puVar15;
                  uVar2 = puVar15[1];
                  if (CONCAT11(uVar1,uVar2) == 0) {
                    piVar3[0x4e] = (int)puVar15;
                  }
                  if (CONCAT11(uVar1,uVar2) == 4) {
                    piVar3[0x4e] = (int)puVar15;
                  }
                }
              }
              else {
                iVar6 = strncmp((char *)param_1,"loca",4);
                if ((iVar6 == 0) || (iVar6 = strncmp((char *)param_1,"xloc",4), iVar6 == 0)) {
                  piVar3[4] = iVar13;
                  piVar3[5] = iVar7;
                }
                else {
                  iVar6 = strncmp((char *)param_1,"hmtx",4);
                  if (iVar6 == 0) {
                    piVar3[0x4c] = iVar13;
                    piVar3[0x4d] = iVar7;
                  }
                  else {
                    iVar6 = strncmp((char *)param_1,"xchk",4);
                    if (iVar6 == 0) {
                      piVar3[6] = iVar13;
                      piVar3[7] = iVar7;
                    }
                    else {
                      iVar6 = strncmp((char *)param_1,"xttf",4);
                      if (iVar6 == 0) {
                        piVar3[0x48] = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar13 + 4),
                                                                  *(undefined1 *)(iVar13 + 5)),
                                                         *(undefined1 *)(iVar13 + 6)),
                                                *(undefined1 *)(iVar13 + 7));
                        piVar11 = (int *)(iVar13 + 8);
                        piVar16 = piVar3 + 8;
                        for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
                          *piVar16 = *piVar11;
                          piVar11 = piVar11 + 1;
                          piVar16 = piVar16 + 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_0093318d:
      local_10 = local_10 + 1;
      param_1 = (int *)((int)param_1 + 0x10);
    } while (local_10 < (int)uVar5);
  }
  if ((((piVar3[4] == 0) || (piVar3[3] == 0)) || (piVar3[0x4e] == 0)) ||
     ((*(int *)(*piVar3 + 0x10) != 0 && ((piVar3[6] == 0 || (piVar3[7] == 0)))))) {
LAB_009331ef:
    uVar12 = 0xffffffff;
  }
  else {
    if ((*(int *)(*piVar3 + 0x10) == 1) || (*(short *)((int)piVar3 + 0x162) == 1)) {
      sVar4 = (short)((uint)piVar3[5] >> 2);
    }
    else {
      sVar4 = (short)((uint)piVar3[5] >> 1);
    }
    *(short *)((int)piVar3 + 0x166) = sVar4 + -1;
    uVar12 = 0;
  }
  return uVar12;
LAB_00932e0b:
  puVar15 = puVar15 + 0xc;
  puVar10 = puVar10 + 0xc;
  local_8 = local_8 + 1;
  if ((int)uVar9 <= local_8) goto LAB_0093318d;
  goto LAB_00932d8f;
}

