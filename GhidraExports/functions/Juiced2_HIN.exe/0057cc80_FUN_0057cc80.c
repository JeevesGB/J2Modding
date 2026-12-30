// FUN_0057cc80 at 0057cc80

uint * FUN_0057cc80(int param_1,uint param_2,uint param_3)

{
  LONG *lpAddend;
  uint *puVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint local_10;
  
  if (param_2 < 8) {
    param_2 = 8;
  }
  if ((param_2 & 3) != 0) {
    param_2 = (param_2 | 3) + 1;
  }
  if (param_3 < 4) {
    param_3 = 4;
  }
  local_10 = param_2 >> 2;
  if ((0x1f < local_10) && (local_10 = (param_2 >> 10) + 0x20, 0x3f < local_10)) {
    local_10 = 0x3f;
    goto LAB_0057ccf2;
  }
  for (; local_10 < 0x40; local_10 = local_10 + 1) {
LAB_0057ccf2:
    for (piVar5 = *(int **)(param_1 + local_10 * 4); piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]
        ) {
      if (param_2 <= (piVar5[-1] & 0x7fffffffU)) {
        uVar4 = param_3 - (param_3 - 1 & (uint)piVar5);
        puVar1 = (uint *)(piVar5 + -2);
        if (uVar4 == param_3) {
          uVar4 = 0;
        }
        else if ((uVar4 != 0) && (*puVar1 == 0xfffffffd)) {
          for (; uVar4 < 0x10; uVar4 = uVar4 + param_3) {
          }
        }
        if (uVar4 + param_2 <= (piVar5[-1] & 0x7fffffffU)) {
          uVar9 = (piVar5[-1] & 0x7fffffffU) >> 2;
          if (0x1f < uVar9) {
            uVar8 = ((piVar5[-1] & 0x7fffffffU) >> 10) + 0x20;
            uVar9 = 0x3f;
            if (uVar8 < 0x40) {
              uVar9 = uVar8;
            }
          }
          if (*piVar5 == 0) {
            *(int *)(param_1 + uVar9 * 4) = piVar5[1];
          }
          else {
            *(int *)(*piVar5 + 4) = piVar5[1];
          }
          if ((int *)piVar5[1] != (int *)0x0) {
            *(int *)piVar5[1] = *piVar5;
          }
          *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + -1;
          puVar10 = puVar1;
          if (uVar4 != 0) {
            if (uVar4 < 0x10) {
              puVar10 = (uint *)(uVar4 + (int)puVar1);
              uVar9 = *puVar1;
              uVar8 = piVar5[-1] - uVar4 & 0x7fffffff;
              puVar10[1] = uVar8;
              *(uint *)(uVar8 + 8 + (int)puVar10) = uVar8;
              piVar5 = (int *)((int)puVar1 + (-4 - uVar9));
              *piVar5 = *piVar5 + uVar4;
              *puVar10 = *(uint *)((int)puVar1 + (-4 - uVar9)) & 0x7fffffff;
              *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) - uVar4;
              *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + uVar4;
              uVar4 = *(uint *)(param_1 + 0x104);
              if (*(uint *)(param_1 + 0x104) < *(uint *)(param_1 + 0x108)) {
                uVar4 = *(uint *)(param_1 + 0x108);
              }
              *(uint *)(param_1 + 0x108) = uVar4;
            }
            else {
              puVar10 = (uint *)(uVar4 + (int)puVar1);
              uVar9 = piVar5[-1] - uVar4 & 0x7fffffff;
              puVar10[1] = uVar9;
              *(uint *)(uVar9 + 8 + (int)puVar10) = uVar9;
              *puVar10 = uVar4 - 8;
              piVar5[-1] = uVar4 - 8;
              FUN_0057ca10();
            }
          }
          uVar4 = (puVar10[1] & 0x7fffffff) - param_2;
          if (0x10 < uVar4) {
            puVar1 = (uint *)((int)puVar10 + param_2 + 8);
            uVar4 = uVar4 - 8 & 0x7fffffff;
            puVar1[1] = uVar4;
            *(uint *)(uVar4 + 8 + (int)puVar1) = uVar4;
            *puVar1 = param_2;
            FUN_0057ca10();
            puVar10[1] = param_2;
          }
          puVar10[1] = puVar10[1] | 0x80000000;
          *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + (-8 - (puVar10[1] & 0x7fffffff));
          *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + (puVar10[1] & 0x7fffffff) + 8;
          uVar4 = *(uint *)(param_1 + 0x104);
          if (*(uint *)(param_1 + 0x104) < *(uint *)(param_1 + 0x108)) {
            uVar4 = *(uint *)(param_1 + 0x108);
          }
          *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
          *(uint *)(param_1 + 0x108) = uVar4;
          return puVar10 + 2;
        }
      }
    }
  }
  piVar5 = FUN_00571db0();
  piVar5 = (int *)*piVar5;
  if ((piVar5 != (int *)0x0) && (InterlockedIncrement(piVar5 + 1), piVar5 != (int *)0x0)) {
    if ((piVar5[1] & 0x40000000U) == 0) {
      LOCK();
      piVar5[1] = piVar5[1] | 0x8000000;
      UNLOCK();
    }
    else {
      FUN_005a0220();
      piVar5 = (int *)0x0;
    }
  }
  (**(code **)(*piVar5 + 0x18))();
  uVar4 = InterlockedDecrement(piVar5 + 1);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar5 + 0xc))();
    }
    FUN_0056f130();
  }
  iVar6 = 0x3f;
  do {
    if (*(int *)(param_1 + iVar6 * 4) != 0) break;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = *(int *)(param_1 + iVar6 * 4);
  if (iVar6 != 0) {
    for (iVar6 = *(int *)(iVar6 + 4); iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)) {
    }
  }
  FUN_004320d2();
  puVar7 = FUN_00574ec0();
  iVar6 = DAT_007d4814;
  bVar2 = puVar7[*(int *)(puVar7 + 100)];
  if (DAT_007d4814 != 0) {
    lpAddend = (LONG *)(DAT_007d4814 + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend != -1) goto LAB_0057cfed;
    InterlockedDecrement(lpAddend);
  }
  iVar6 = 0;
LAB_0057cfed:
  uVar3 = DAT_00768d98;
  DAT_00768d98 = 1;
  FUN_00574bd0();
  FUN_005734a0("allocFailed",(uint)bVar2);
  DAT_00768d98 = uVar3;
  if (iVar6 != 0) {
    InterlockedDecrement((LONG *)(iVar6 + 4));
  }
  return (uint *)0x0;
}

