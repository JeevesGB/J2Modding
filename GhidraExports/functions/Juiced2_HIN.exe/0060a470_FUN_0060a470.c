// FUN_0060a470 at 0060a470

/* WARNING: Removing unreachable block (ram,0x0060a5bb) */
/* WARNING: Removing unreachable block (ram,0x0060a5cf) */
/* WARNING: Removing unreachable block (ram,0x0060a5db) */
/* WARNING: Removing unreachable block (ram,0x0060a5e4) */

undefined4 FUN_0060a470(int param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int *unaff_EBP;
  int *unaff_ESI;
  char *pcVar10;
  undefined **ppuVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int *piVar15;
  char *unaff_retaddr;
  undefined2 local_108 [3];
  char cStack_101;
  char local_100 [252];
  undefined4 *puStack_4;
  
  iVar2 = -(int)param_3;
  do {
    cVar1 = *param_3;
    param_3[(int)(local_100 + iVar2)] = cVar1;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  ppuVar3 = &PTR_DAT_00736e2c;
  ppuVar4 = ppuVar3;
  if (DAT_007a0e00 == 0) {
    ppuVar3 = (undefined **)&DAT_00736e30;
    ppuVar4 = ppuVar3;
  }
  do {
    cVar1 = *(char *)ppuVar3;
    ppuVar3 = (undefined **)((int)ppuVar3 + 1);
  } while (cVar1 != '\0');
  pcVar12 = &cStack_101;
  do {
    pcVar5 = pcVar12 + 1;
    pcVar12 = pcVar12 + 1;
  } while (*pcVar5 != '\0');
  ppuVar11 = ppuVar4;
  for (uVar9 = (uint)((int)ppuVar3 - (int)ppuVar4) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined **)pcVar12 = *ppuVar11;
    ppuVar11 = ppuVar11 + 1;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar9 = (int)ppuVar3 - (int)ppuVar4 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar12 = *(char *)ppuVar11;
    ppuVar11 = (undefined **)((int)ppuVar11 + 1);
    pcVar12 = pcVar12 + 1;
  }
  (**(code **)(*(int *)*param_2 + 8))(local_108,local_100,0);
  if (unaff_ESI == (int *)0x0) {
    pcVar12 = unaff_retaddr;
    piVar15 = unaff_ESI;
    if (DAT_007a0e00 != 0) {
      local_108[0] = 0x5c;
      pcVar5 = unaff_retaddr;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar13 = &stack0xfffffef3;
      do {
        pcVar10 = pcVar13 + 1;
        pcVar13 = pcVar13 + 1;
      } while (*pcVar10 != '\0');
      pcVar10 = unaff_retaddr;
      for (uVar9 = (uint)((int)pcVar5 - (int)unaff_retaddr) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar9 = (int)pcVar5 - (int)unaff_retaddr & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar13 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar13 = pcVar13 + 1;
      }
      puVar14 = (undefined4 *)&stack0xfffffef3;
      do {
        pcVar5 = (char *)((int)puVar14 + 1);
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      } while (*pcVar5 != '\0');
      piVar15 = (int *)*puStack_4;
      *puVar14 = &DAT_0078662e;
      piVar6 = (int *)(**(code **)(*piVar15 + 8))(&stack0xfffffef0,&stack0xfffffef4,0);
      piVar15 = (int *)*piVar6;
      if (piVar15 != (int *)0x0) {
        if (piVar15 != (int *)0x0) {
          InterlockedIncrement((LONG *)(*(int *)(*piVar15 + 4) + 4 + (int)piVar15));
        }
        unaff_ESI = (int *)*piVar6;
      }
      if (unaff_EBP != (int *)0x0) {
        piVar15 = (int *)(*(int *)(*unaff_EBP + 4) + (int)unaff_EBP);
        uVar9 = InterlockedDecrement(piVar15 + 1);
        if ((uVar9 & 0x3fff) == 0) {
          if (0x4000 < (uVar9 & 0x7ffc000)) {
            (**(code **)(*piVar15 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar15 = unaff_ESI;
      if (unaff_ESI != (int *)0x0) goto LAB_0060a750;
    }
    do {
      cVar1 = *pcVar12;
      pcVar12[(int)(local_100 + iVar2)] = cVar1;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    ppuVar3 = &PTR_DAT_00736e2c;
    ppuVar4 = ppuVar3;
    if (DAT_007a0e00 != 0) {
      ppuVar3 = (undefined **)&DAT_00736e30;
      ppuVar4 = ppuVar3;
    }
    do {
      cVar1 = *(char *)ppuVar3;
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
    } while (cVar1 != '\0');
    pcVar12 = &stack0xfffffef3;
    do {
      pcVar5 = pcVar12 + 1;
      pcVar12 = pcVar12 + 1;
    } while (*pcVar5 != '\0');
    ppuVar11 = ppuVar4;
    for (uVar9 = (uint)((int)ppuVar3 - (int)ppuVar4) >> 2; puVar14 = puStack_4, uVar9 != 0;
        uVar9 = uVar9 - 1) {
      *(undefined **)pcVar12 = *ppuVar11;
      ppuVar11 = ppuVar11 + 1;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar9 = (int)ppuVar3 - (int)ppuVar4 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar12 = *(char *)ppuVar11;
      ppuVar11 = (undefined **)((int)ppuVar11 + 1);
      pcVar12 = pcVar12 + 1;
    }
    piVar7 = (int *)(**(code **)(*(int *)*puVar14 + 8))(&stack0xfffffef0,&stack0xfffffef4,0);
    piVar6 = (int *)*piVar7;
    unaff_ESI = piVar15;
    if (piVar6 != piVar15) {
      if (piVar6 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(*piVar6 + 4) + 4 + (int)piVar6));
      }
      unaff_ESI = (int *)*piVar7;
      if (piVar15 != (int *)0x0) {
        piVar15 = (int *)(*(int *)(*piVar15 + 4) + (int)piVar15);
        uVar9 = InterlockedDecrement(piVar15 + 1);
        if ((uVar9 & 0x3fff) == 0) {
          if (0x4000 < (uVar9 & 0x7ffc000)) {
            (**(code **)(*piVar15 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (unaff_EBP != (int *)0x0) {
      piVar15 = (int *)(*(int *)(*unaff_EBP + 4) + (int)unaff_EBP);
      uVar9 = InterlockedDecrement(piVar15 + 1);
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*piVar15 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (unaff_ESI == (int *)0x0) {
      FUN_004320d2();
      return 0;
    }
  }
LAB_0060a750:
  uVar8 = FUN_0060a7d0((int *)&stack0xfffffeec,puStack_4,unaff_retaddr,param_1,(int)param_2);
  if (unaff_ESI != (int *)0x0) {
    piVar15 = (int *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
    uVar9 = InterlockedDecrement(piVar15 + 1);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar15 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return uVar8;
}

