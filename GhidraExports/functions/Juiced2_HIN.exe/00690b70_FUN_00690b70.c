// FUN_00690b70 at 00690b70

void FUN_00690b70(int *param_1,int param_2,int *param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int local_10;
  
  dVar4 = DAT_007a0fe0;
  *param_1 = param_2;
  param_1[3] = param_1[2];
  param_1[7] = param_1[6];
  *(double *)(param_1 + 0x16) = dVar4;
  if (param_2 != 0) {
    iVar8 = *param_3;
    param_1[1] = iVar8;
    puVar1 = (uint *)(iVar8 + 0x2f4);
    *puVar1 = *puVar1 | 8;
    *(double *)(param_1 + 0x16) = dVar4 - 0.20000000298023224;
    param_1[0xf] = param_1[0xe];
    param_1[0x13] = param_1[0x12];
    param_1[10] = 1;
    if (*param_1 != 0) {
      iVar8 = *(int *)(param_2 + 0x90) - *(int *)(param_2 + 0x8c) >> 2;
      local_10 = 0;
      if (0 < iVar8) {
        do {
          iVar2 = *(int *)(*(int *)(param_2 + 0x8c) + local_10 * 4);
          iVar5 = *(int *)(param_1[1] + 0x55c);
          if (*(int *)(iVar5 + 0x18) != 0) {
            piVar3 = *(int **)(*(int *)(iVar5 + 0x18) + 0xc);
            if (piVar3 != (int *)0x0) {
              piVar7 = (int *)*piVar3;
              iVar5 = piVar3[1] - (int)piVar7 >> 2;
              iVar9 = 0;
              if (0 < iVar5) {
                do {
                  if (*(int *)(iVar2 + 0x20) == *(int *)(*piVar7 + 8)) {
                    iVar5 = param_1[4];
                    if (param_1[3] == param_1[2] + iVar5 * 8) {
                      uVar6 = ((uint)(iVar5 * 3) >> 1) + 1;
                      if (iVar5 == 0) {
                        uVar6 = 1;
                      }
                      FUN_005a6ee0(uVar6);
                    }
                    piVar3 = (int *)param_1[3];
                    param_1[3] = (int)(piVar3 + 2);
                    if (piVar3 != (int *)0x0) {
                      *piVar3 = iVar9;
                      piVar3[1] = iVar2;
                    }
                    goto LAB_00690d3e;
                  }
                  iVar9 = iVar9 + 1;
                  piVar7 = piVar7 + 1;
                } while (iVar9 < iVar5);
              }
            }
            iVar5 = FUN_0068caf0(param_1[1]);
            if (iVar5 == 0) {
              FUN_004320d2();
            }
            else {
              iVar9 = param_1[8];
              if (param_1[7] == param_1[6] + iVar9 * 8) {
                uVar6 = ((uint)(iVar9 * 3) >> 1) + 1;
                if (iVar9 == 0) {
                  uVar6 = 1;
                }
                FUN_005a6ee0(uVar6);
              }
              piVar3 = (int *)param_1[7];
              param_1[7] = (int)(piVar3 + 2);
              if (piVar3 != (int *)0x0) {
                *piVar3 = iVar5;
                piVar3[1] = iVar2;
              }
              iVar5 = 0;
              do {
                iVar9 = __stricmp((&PTR_s_eyeUD_00768820)[iVar5],(char *)(iVar2 + 4));
                if (iVar9 == 0) {
                  if (1 < iVar5) {
                    FUN_00690b30();
                  }
                  break;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < 0xc);
            }
          }
LAB_00690d3e:
          local_10 = local_10 + 1;
        } while (local_10 < iVar8);
      }
    }
    param_1[0xc] = *(int *)(*param_1 + 0x88);
    param_1[0xb] = param_4;
    param_1[10] = 0;
  }
  return;
}

