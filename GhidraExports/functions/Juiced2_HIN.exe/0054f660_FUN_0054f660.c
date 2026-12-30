// FUN_0054f660 at 0054f660

/* WARNING: Removing unreachable block (ram,0x0054f90b) */
/* WARNING: Removing unreachable block (ram,0x0054f926) */
/* WARNING: Removing unreachable block (ram,0x0054f932) */
/* WARNING: Removing unreachable block (ram,0x0054f93b) */

undefined4 FUN_0054f660(int param_1,char *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  LONG LVar8;
  int *piVar9;
  uint *puVar10;
  uint local_10;
  int *local_c;
  uint local_8;
  undefined4 uStack_4;
  
  FUN_00694c90((int *)&local_10);
  if ((local_10 == 0) ||
     (iVar4 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10), uVar5 = local_10,
     iVar4 == 0)) {
    uVar5 = 0;
  }
  piVar9 = (int *)(param_1 + 0x10);
  local_c = piVar9;
  local_8 = uVar5;
  if (uVar5 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar5 + 4) + 4) + 8 + uVar5));
    piVar1 = (int *)(*(int *)(*(int *)(uVar5 + 4) + 4) + 4 + uVar5);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  uVar5 = 0;
  local_10 = 0;
  if ((param_3 == 0) && ((*(int *)(param_1 + 0x14) - *piVar9 & 0xfffffffcU) != 0)) {
    uStack_4 = 1;
    FUN_0044acb6();
    uVar5 = local_10;
    if (*(int *)(local_10 + 0x160) != 0) {
      for (puVar6 = *(undefined4 **)(param_1 + 0xc4); puVar6 != *(undefined4 **)(param_1 + 200);
          puVar6 = puVar6 + 1) {
        if (*(int *)(local_10 + 0x160) == *(int *)*puVar6) {
          piVar1 = (int *)*puVar6 + 1;
          if ((piVar1 != (int *)0x0) && (iVar4 = __stricmp((char *)piVar1,param_2), iVar4 == 0)) {
            FUN_00499328();
            FUN_0056c660((int)&local_c);
            return 1;
          }
          break;
        }
      }
    }
  }
  puVar10 = (uint *)*piVar9;
  uVar7 = uVar5;
  if (puVar10 != *(uint **)(param_1 + 0x14)) {
    do {
      uVar2 = *puVar10;
      uVar5 = uVar7;
      if (uVar2 != uVar7) {
        if (uVar2 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar2 + 4) + 4) + 8 + uVar2));
        }
        uVar5 = *puVar10;
        if (uVar7 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(uVar7 + 4) + 4) + 4 + uVar7);
          uVar7 = InterlockedDecrement(piVar1 + 1);
          if ((uVar7 & 0x3fff) == 0) {
            if (0x4000 < (uVar7 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      if (*(int *)(uVar5 + 0x164) != 0) {
        FUN_00561430(*(int *)(uVar5 + 0x164));
      }
      if (*(int *)(uVar5 + 0x160) != 0) {
        (**(code **)(**(int **)(uVar5 + 0x160) + 0x10))(uVar5);
      }
      puVar10 = puVar10 + 1;
      uVar7 = uVar5;
    } while (puVar10 != *(uint **)(param_1 + 0x14));
  }
  uVar7 = *(int *)(param_1 + 0x14) - *piVar9 >> 2;
  uStack_4 = 1;
  param_3 = 0;
  local_10 = uVar7;
  if (uVar7 != 0) {
    do {
      piVar9 = (int *)(*piVar9 + param_3 * 4);
      iVar4 = *piVar9;
      if (iVar4 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
        puVar10 = (uint *)(piVar1 + 1);
        uVar7 = InterlockedDecrement((LONG *)puVar10);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          LVar8 = InterlockedExchangeAdd((LONG *)puVar10,-0x4000);
          if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
            uVar7 = *puVar10;
            pcVar3 = *(code **)(*piVar1 + 8);
            *puVar10 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar7 >> 0x1f) & 1);
          }
        }
        *piVar9 = 0;
        uVar7 = local_10;
      }
      param_3 = param_3 + 1;
      piVar9 = local_c;
    } while (param_3 < uVar7);
  }
  piVar9[1] = *piVar9;
  if ((uVar5 != 0) && (uVar5 != 0)) {
    piVar9 = (int *)(*(int *)(*(int *)(uVar5 + 4) + 4) + 4 + uVar5);
    uVar5 = InterlockedDecrement(piVar9 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar9 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0054f1e0(param_1,param_2);
  FUN_0056c660((int)&local_c);
  return 1;
}

