// FUN_005906c0 at 005906c0

void FUN_005906c0(int param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  short *psVar12;
  undefined4 *puVar13;
  int iStack_68;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  int *piStack_54;
  int iStack_50;
  int *local_4c [3];
  undefined4 uStack_40;
  undefined4 uStack_4;
  
  local_4c[0] = (int *)0x0;
  piVar5 = FUN_00590e60((int *)local_4c);
  (**(code **)(*(int *)*piVar5 + 0x30))();
  piVar5 = local_4c[0];
  if ((local_4c[0] != (int *)0x0) &&
     (uVar6 = InterlockedDecrement(local_4c[0] + 1), (uVar6 & 0x3fff) == 0)) {
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*piVar5 + 0xc))();
    }
    FUN_0056f130();
  }
  iVar7 = *(int *)(param_1 + 0x90);
  switch(*(undefined4 *)(iVar7 + 0xb8)) {
  case 1:
    if (*(int *)(iVar7 + 0xbc) != 0x3e5) {
      iVar7 = Ordinal_1082(*(int *)(param_1 + 0x90) + 0xbc);
      if (iVar7 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x90) + 4) = 1;
        FUN_0058f5f0(1);
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x90) + 0xb8) = 0;
      }
    }
    break;
  case 2:
    if (*(int *)(iVar7 + 0xbc) != 0x3e5) {
      iVar7 = Ordinal_1082(*(int *)(param_1 + 0x90) + 0xbc);
      if (iVar7 == 0) {
        FUN_0058f5f0(2);
      }
      else {
        FUN_0058f5f0(8);
      }
    }
    break;
  case 3:
    if (*(int *)(iVar7 + 0xbc) == 0x3e5) break;
    iVar7 = Ordinal_1082(*(int *)(param_1 + 0x90) + 0xbc);
    if (iVar7 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x90) + 0xb4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x90) + 0xb0) = 0;
      iVar7 = *(int *)(param_1 + 0x90);
      if (*(uint *)(iVar7 + 0xb0) < (uint)((*(int *)(iVar7 + 0xa4) - *(int *)(iVar7 + 0xa0)) / 0x30)
         ) {
        do {
          piVar5 = (int *)(*(int *)(*(int *)(param_1 + 0x90) + 0xb0) * 0x30 + 0x28 +
                          *(int *)(*(int *)(param_1 + 0x90) + 0xa0));
          if ((*piVar5 == 0) || (iVar7 = (**(code **)(*(int *)*piVar5 + 0x3c))(), iVar7 == 0)) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
          }
          if (bVar4) {
            FUN_0058f5f0(3);
            break;
          }
          piVar5 = (int *)(*(int *)(param_1 + 0x90) + 0xb0);
          *piVar5 = *piVar5 + 1;
          iVar7 = *(int *)(param_1 + 0x90);
        } while (*(uint *)(iVar7 + 0xb0) <
                 (uint)((*(int *)(iVar7 + 0xa4) - *(int *)(iVar7 + 0xa0)) / 0x30));
      }
      iVar7 = *(int *)(param_1 + 0x90);
      if ((uint)((*(int *)(iVar7 + 0xa4) - *(int *)(iVar7 + 0xa0)) / 0x30) <=
          *(uint *)(iVar7 + 0xb0)) {
        FUN_0058f5f0(5);
      }
      break;
    }
LAB_00590979:
    FUN_0058f5f0(8);
    break;
  case 4:
    if (*(int *)(iVar7 + 0xbc) == 0x3e5) break;
    iVar7 = Ordinal_1082(*(int *)(param_1 + 0x90) + 0xbc);
    if (iVar7 != 0) {
      FUN_0056e3b0(*(int *)(*(int *)(param_1 + 0x90) + 0xd8));
      goto LAB_00590979;
    }
    piVar5 = *(int **)(*(int *)(param_1 + 0x90) + 0xd8);
    if ((*piVar5 != 0) && (*(uint *)piVar5[1] < 10)) {
      FUN_0058f5f0(4);
      break;
    }
    goto LAB_00590a05;
  case 5:
    if (*(int *)(iVar7 + 0xbc) == 0x3e5) break;
    iVar7 = Ordinal_1082(*(int *)(param_1 + 0x90) + 0xbc);
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_1 + 0x90);
      uVar6 = *(uint *)(*(int *)(*(int *)(*(int *)(iVar7 + 0xdc) + 4) + 0xc) + 8);
      if (uVar6 == 0) goto LAB_005909da;
      if (**(uint **)(*(int *)(iVar7 + 0xd8) + 4) < uVar6) goto LAB_005909e0;
    }
    else {
LAB_005909da:
      iVar7 = *(int *)(param_1 + 0x90);
LAB_005909e0:
      *(undefined4 *)(iVar7 + 0xb4) = 1;
    }
    FUN_0056e3b0(*(int *)(*(int *)(param_1 + 0x90) + 0xd8));
    piVar5 = *(int **)(*(int *)(param_1 + 0x90) + 0xdc);
LAB_00590a05:
    FUN_0056e3b0((int)piVar5);
    FUN_0058f5f0(5);
    break;
  case 6:
    if (*(int *)(iVar7 + 0xbc) == 0x3e5) break;
    iVar7 = Ordinal_1082(*(int *)(param_1 + 0x90) + 0xbc);
    if ((iVar7 == 0) && (*(int *)(*(int *)(param_1 + 0x90) + 0xb4) != 0)) {
      FUN_0058f5f0(6);
      break;
    }
    goto LAB_00590b17;
  case 7:
    piVar5 = FUN_00590e60((int *)&piStack_54);
    if ((*(int *)(*piVar5 + 8) == 0) && (*(int *)(*piVar5 + 0x10) == 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (piStack_54 != (int *)0x0) {
      uVar6 = InterlockedDecrement(piStack_54 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piStack_54 + 0xc))();
        }
        FUN_0056f130();
      }
      piStack_54 = (int *)0x0;
    }
    if (bVar4) break;
    FUN_0063f640();
    iStack_50 = 0;
    FUN_0042a213();
LAB_00590b17:
    FUN_0058fa20();
    break;
  case 8:
    if (*(int *)(iVar7 + 0xbc) != 0x3e5) {
      iVar7 = Ordinal_1082(*(int *)(param_1 + 0x90) + 0xbc);
      if (iVar7 != 0) {
        FUN_004320d2();
      }
      FUN_0058f5f0(8);
    }
    break;
  case 9:
    if (*(int *)(iVar7 + 0xbc) != 0x3e5) {
      iVar7 = Ordinal_1082(*(int *)(param_1 + 0x90) + 0xbc);
      if (iVar7 != 0) {
        FUN_004320d2();
      }
      CloseHandle(*(HANDLE *)(*(int *)(param_1 + 0x90) + 0x4c));
      *(undefined4 *)(*(int *)(param_1 + 0x90) + 0xb8) = 0;
    }
  }
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x90) + 0xbc) != 0x3e5)) {
    iVar7 = Ordinal_1082(*(int *)(param_1 + 0x90) + 0xbc);
    if (iVar7 == 0) {
      local_4c[0] = (int *)0x0;
      if (**(int **)(*(int *)(param_1 + 0x90) + 0xdc) != 0) {
        piStack_54 = (int *)0x0;
        local_4c[0] = (int *)0x0;
        do {
          piVar5 = (int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x90) + 0xdc) + 4) + (int)piStack_54
                          );
          piVar8 = FUN_00586580(*piVar5);
          if (piVar8 != (int *)0x0) {
            if ((int *)piVar8[1] != (int *)0x0) {
              *(int *)piVar8[1] = piVar5[1];
            }
            uStack_58 = piVar5[2];
            if (*(uint *)(param_1 + 0xc) <= (uint)piVar5[2]) {
              uStack_58 = *(uint *)(param_1 + 0xc);
            }
            uVar6 = 0;
            if (uStack_58 != 0) {
              iStack_68 = 0;
              iStack_50 = 0;
              iStack_5c = 0;
              do {
                iVar7 = piVar8[2];
                puVar13 = (undefined4 *)(piVar5[3] + iStack_5c);
                if (iVar7 != 0) {
                  uStack_40 = puVar13[1];
                  uStack_4 = 0xffffffff;
                  *(undefined4 *)(iStack_50 + 4 + iVar7) = *puVar13;
                  *(undefined4 *)(iStack_50 + 8 + iVar7) = uStack_40;
                  *(undefined4 *)(iStack_50 + 0x44 + iVar7) = 0xffffffff;
                }
                if (piVar8[3] != 0) {
                  pcVar10 = (char *)(puVar13 + 6);
                  psVar12 = (short *)(iStack_68 + piVar8[3]);
                  cVar1 = *pcVar10;
                  for (iVar7 = 0x14; (cVar1 != '\0' && (iVar7 != 0)); iVar7 = iVar7 + -1) {
                    pcVar10 = pcVar10 + 1;
                    *psVar12 = (short)cVar1;
                    cVar1 = *pcVar10;
                    psVar12 = psVar12 + 1;
                  }
                  *psVar12 = 0;
                  *(undefined2 *)(iStack_68 + 0x26 + piVar8[3]) = 0;
                }
                iVar7 = piVar8[4];
                uVar11 = 0;
                if (iVar7 != 0) {
                  *(undefined4 *)(iVar7 + uVar6 * 8) = puVar13[2];
                  *(undefined4 *)(iVar7 + 4 + uVar6 * 8) = 0;
                }
                iVar7 = piVar8[5];
                if (iVar7 != 0) {
                  *(undefined4 *)(iVar7 + uVar6 * 8) = puVar13[4];
                  *(undefined4 *)(iVar7 + 4 + uVar6 * 8) = puVar13[5];
                }
                if (puVar13[10] != 0) {
                  iStack_60 = 0;
                  do {
                    if ((uint)(piVar8[7] - piVar8[6] >> 2) <= uVar11) break;
                    iVar7 = puVar13[0xb] + iStack_60;
                    if (*(char *)(iVar7 + 8) == '\x01') {
                      iVar7 = *(int *)(iVar7 + 0x10);
                      iVar2 = *(int *)(piVar8[6] + uVar11 * 4);
                      *(int *)(iVar2 + uVar6 * 8) = iVar7;
                      *(int *)(iVar2 + 4 + uVar6 * 8) = iVar7 >> 0x1f;
                    }
                    else if (*(char *)(iVar7 + 8) == '\x02') {
                      iVar2 = *(int *)(piVar8[6] + uVar11 * 4);
                      *(undefined4 *)(iVar2 + uVar6 * 8) = *(undefined4 *)(iVar7 + 0x10);
                      *(undefined4 *)(iVar2 + 4 + uVar6 * 8) = *(undefined4 *)(iVar7 + 0x14);
                    }
                    iStack_60 = iStack_60 + 0x18;
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < (uint)puVar13[10]);
                }
                iStack_5c = iStack_5c + 0x30;
                iStack_68 = iStack_68 + 0x28;
                uVar6 = uVar6 + 1;
                iStack_50 = iStack_50 + 0x48;
              } while (uVar6 < uStack_58);
            }
            puVar3 = *(uint **)(param_1 + 0x10);
            if ((puVar3 != (uint *)0x0) && (*puVar3 < uStack_58)) {
              *puVar3 = uStack_58;
            }
          }
          piStack_54 = piStack_54 + 4;
          local_4c[0] = (int *)((int)local_4c[0] + 1);
        } while (local_4c[0] < (int *)**(uint **)(*(int *)(param_1 + 0x90) + 0xdc));
      }
    }
    else {
      FUN_004320d2();
      uVar9 = FUN_0058f5c0();
      *(undefined4 *)(param_1 + 8) = uVar9;
    }
    FUN_0056e3b0(*(int *)(*(int *)(param_1 + 0x90) + 0xdc));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

