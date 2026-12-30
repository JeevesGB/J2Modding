// FUN_00666040 at 00666040

void FUN_00666040(int *param_1,int *param_2)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  LONG LVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  int local_8;
  uint local_4;
  
  piVar4 = param_1;
  bVar11 = false;
  param_1 = (int *)0x0;
  iVar6 = *param_2;
  if (iVar6 != 0) {
    bVar11 = true;
    piVar5 = FUN_005723d0((int *)&local_4);
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    if (*(int *)(iVar6 + 0x10) == *piVar5) goto LAB_0066607d;
  }
  param_1 = (int *)CONCAT31(param_1._1_3_,1);
LAB_0066607d:
  if ((bVar11) && (local_4 != 0)) {
    FUN_0056f130();
  }
  if ((char)param_1 == '\0') {
    piVar5 = (int *)*param_2;
    if (piVar5 != (int *)0x0) {
      InterlockedExchangeAdd(piVar5 + 1,0x4000);
    }
    param_1 = piVar5;
    FUN_00666840(piVar4,(int *)&param_1);
    if (piVar5 != (int *)0x0) {
      FUN_0056f130();
    }
    local_4 = 0;
    if (piVar4[0x23] - piVar4[0x22] >> 2 != 0) {
      do {
        iVar6 = *(int *)(piVar4[0x22] + local_4 * 4);
        uVar12 = 0;
        uVar13 = local_4;
        if (*(int *)(iVar6 + 0x28) != 0) {
          local_8 = 0;
          if (*(int *)(iVar6 + 0x28) == 0) goto LAB_00666119;
          do {
            piVar5 = *(int **)(local_8 + 0x2c + iVar6);
            if ((piVar5 == (int *)0x0) || (iVar6 = FUN_0056f040((int)piVar5), iVar6 == 0)) {
LAB_00666119:
              piVar5 = (int *)0x0;
            }
            param_1 = (int *)CONCAT31(param_1._1_3_,piVar5 == (int *)*param_2);
            if (piVar5 != (int *)0x0) {
              puVar1 = (uint *)(piVar5 + 1);
              uVar7 = InterlockedDecrement((LONG *)puVar1);
              uVar13 = local_4;
              if ((uVar7 & 0x3fff) == 0) {
                if (0x4000 < (uVar7 & 0x7ffc000)) {
                  (**(code **)(*piVar5 + 0xc))();
                }
                LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
                uVar13 = local_4;
                if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
                  uVar13 = *puVar1;
                  pcVar2 = *(code **)(*piVar5 + 8);
                  *puVar1 = 0xd0d0d0d0;
                  (*pcVar2)(~(uVar13 >> 0x1f) & 1);
                  uVar13 = local_4;
                }
              }
            }
            if ((char)param_1 != '\0') {
              iVar6 = *(int *)(piVar4[0x22] + uVar13 * 4);
              if (uVar12 < *(uint *)(iVar6 + 0x28)) {
                FUN_00655160((int *)(uVar12 * 0x198 + 0x2c + iVar6),
                             (int *)(*(uint *)(iVar6 + 0x28) * 0x198 + -0x16c + iVar6));
                FUN_006552c0((int *)(*(int *)(iVar6 + 0x28) * 0x198 + -0x16c + iVar6));
                *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + -1;
              }
              break;
            }
            iVar6 = *(int *)(piVar4[0x22] + uVar13 * 4);
            local_8 = local_8 + 0x198;
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(uint *)(iVar6 + 0x28));
        }
        local_4 = uVar13 + 1;
      } while (local_4 < (uint)(piVar4[0x23] - piVar4[0x22] >> 2));
    }
    piVar5 = param_2;
    FUN_0065a070(*param_2);
    uVar13 = 0;
    if (piVar4[0x27] - piVar4[0x26] >> 2 != 0) {
      piVar10 = (int *)piVar4[0x26];
      piVar9 = piVar10;
      do {
        param_1 = piVar10;
        if (*piVar9 == *piVar5) {
          iVar6 = piVar4[0x27];
          iVar3 = *(int *)(iVar6 + -4);
          if (iVar3 != piVar10[uVar13]) {
            if (iVar3 != 0) {
              InterlockedExchangeAdd((LONG *)(iVar3 + 4),0x4000);
            }
            piVar5 = (int *)piVar10[uVar13];
            param_1[uVar13] = *(int *)(iVar6 + -4);
            if (piVar5 != (int *)0x0) {
              puVar1 = (uint *)(piVar5 + 1);
              LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
              if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
                uVar13 = *puVar1;
                pcVar2 = *(code **)(*piVar5 + 8);
                *puVar1 = 0xd0d0d0d0;
                (*pcVar2)(~(uVar13 >> 0x1f) & 1);
              }
            }
          }
          piVar5 = *(int **)(piVar4[0x27] + -4);
          if (piVar5 != (int *)0x0) {
            puVar1 = (uint *)(piVar5 + 1);
            *(undefined4 *)(piVar4[0x27] + -4) = 0;
            LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
            if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
              uVar13 = *puVar1;
              pcVar2 = *(code **)(*piVar5 + 8);
              *puVar1 = 0xd0d0d0d0;
              (*pcVar2)(~(uVar13 >> 0x1f) & 1);
            }
          }
          if ((uint)piVar4[0x26] < (uint)piVar4[0x27]) {
            piVar5 = (int *)(piVar4[0x27] - 4);
            piVar4[0x27] = (int)piVar5;
            piVar10 = (int *)*piVar5;
            if (piVar10 != (int *)0x0) {
              puVar1 = (uint *)(piVar10 + 1);
              LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
              if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
                uVar13 = *puVar1;
                pcVar2 = *(code **)(*piVar10 + 8);
                *puVar1 = 0xd0d0d0d0;
                (*pcVar2)(~(uVar13 >> 0x1f) & 1);
              }
              *piVar5 = 0;
            }
          }
          break;
        }
        uVar13 = uVar13 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar13 < (uint)(piVar4[0x27] - (int)piVar10 >> 2));
    }
    uVar13 = 0;
    if (piVar4[0x23] - piVar4[0x22] >> 2 != 0) {
      piVar5 = (int *)piVar4[0x22];
      piVar10 = piVar5;
      do {
        param_1 = piVar5;
        if (*piVar10 == *param_2) {
          iVar6 = piVar4[0x23];
          iVar3 = *(int *)(iVar6 + -4);
          if (iVar3 != piVar5[uVar13]) {
            if (iVar3 != 0) {
              InterlockedExchangeAdd((LONG *)(iVar3 + 4),0x4000);
            }
            piVar5 = (int *)piVar5[uVar13];
            param_1[uVar13] = *(int *)(iVar6 + -4);
            if (piVar5 != (int *)0x0) {
              puVar1 = (uint *)(piVar5 + 1);
              LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
              if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
                uVar13 = *puVar1;
                pcVar2 = *(code **)(*piVar5 + 8);
                *puVar1 = 0xd0d0d0d0;
                (*pcVar2)(~(uVar13 >> 0x1f) & 1);
              }
            }
          }
          piVar5 = *(int **)(piVar4[0x23] + -4);
          if (piVar5 != (int *)0x0) {
            puVar1 = (uint *)(piVar5 + 1);
            *(undefined4 *)(piVar4[0x23] + -4) = 0;
            LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
            if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
              uVar13 = *puVar1;
              pcVar2 = *(code **)(*piVar5 + 8);
              *puVar1 = 0xd0d0d0d0;
              (*pcVar2)(~(uVar13 >> 0x1f) & 1);
            }
          }
          if ((uint)piVar4[0x22] < (uint)piVar4[0x23]) {
            piVar5 = (int *)(piVar4[0x23] - 4);
            piVar4[0x23] = (int)piVar5;
            piVar4 = (int *)*piVar5;
            if (piVar4 != (int *)0x0) {
              puVar1 = (uint *)(piVar4 + 1);
              LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
              if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
                uVar13 = *puVar1;
                pcVar2 = *(code **)(*piVar4 + 8);
                *puVar1 = 0xd0d0d0d0;
                (*pcVar2)(~(uVar13 >> 0x1f) & 1);
              }
              *piVar5 = 0;
            }
          }
          break;
        }
        uVar13 = uVar13 + 1;
        piVar10 = piVar10 + 1;
      } while (uVar13 < (uint)(piVar4[0x23] - (int)piVar5 >> 2));
    }
    piVar4 = *(int **)(*param_2 + 0x10);
    if (piVar4 != (int *)0x0) {
      puVar1 = (uint *)(piVar4 + 1);
      *(undefined4 *)(*param_2 + 0x10) = 0;
      uVar13 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar13 & 0x3fff) == 0) {
        if (0x4000 < (uVar13 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          uVar13 = *puVar1;
          pcVar2 = *(code **)(*piVar4 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar13 >> 0x1f) & 1);
        }
      }
    }
  }
  return;
}

