// FUN_0054f9a0 at 0054f9a0

undefined4 FUN_0054f9a0(int param_1,char *param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  LONG LVar8;
  int *piVar9;
  int iVar10;
  int local_24;
  int *local_20;
  int *local_1c;
  int *piStack_18;
  int *local_14;
  int *local_10;
  undefined4 uStack_c;
  
  local_24 = 0;
  local_20 = (int *)0x0;
  FUN_00694c90((int *)&local_1c);
  piVar9 = (int *)0x0;
  if ((local_1c != (int *)0x0) &&
     (iVar6 = FUN_0056f040(*(int *)(local_1c[1] + 4) + 4 + (int)local_1c), iVar6 != 0)) {
    piVar9 = local_1c;
  }
  local_14 = (int *)(param_1 + 0x30);
  local_10 = piVar9;
  if (piVar9 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
    piVar9 = (int *)(*(int *)(piVar9[1] + 4) + 4 + (int)piVar9);
    uVar7 = InterlockedDecrement(piVar9 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar9 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_1c != (int *)0x0) {
    FUN_0056f130();
  }
  iVar6 = 0;
  piVar9 = (int *)*local_14;
  if (piVar9 != (int *)local_14[1]) {
    do {
      iVar3 = *piVar9;
      iVar10 = iVar6;
      if (iVar3 != iVar6) {
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
        }
        iVar10 = *piVar9;
        local_24 = iVar10;
        if (iVar6 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
          uVar7 = InterlockedDecrement(piVar2 + 1);
          if ((uVar7 & 0x3fff) == 0) {
            if (0x4000 < (uVar7 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      if (*(int *)(iVar10 + 0x164) != 0) {
        FUN_00561430(*(int *)(iVar10 + 0x164));
      }
      if (*(int **)(iVar10 + 0x160) != (int *)0x0) {
        (**(code **)(**(int **)(iVar10 + 0x160) + 0x10))(iVar10);
      }
      piVar9 = piVar9 + 1;
      iVar6 = iVar10;
    } while (piVar9 != (int *)local_14[1]);
  }
  piVar9 = (int *)(local_14[1] - *local_14 >> 2);
  local_1c = (int *)0x0;
  piStack_18 = piVar9;
  if (piVar9 != (int *)0x0) {
    do {
      piVar2 = (int *)(*local_14 + (int)local_1c * 4);
      iVar6 = *piVar2;
      if (iVar6 != 0) {
        piVar9 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
        puVar1 = (uint *)(piVar9 + 1);
        uVar7 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar9 + 0xc))();
          }
          LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
            uVar7 = *puVar1;
            pcVar4 = *(code **)(*piVar9 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar4)(~(uVar7 >> 0x1f) & 1);
          }
        }
        *piVar2 = 0;
        piVar9 = piStack_18;
      }
      local_1c = (int *)((int)local_1c + 1);
    } while (local_1c < piVar9);
  }
  local_14[1] = *local_14;
  local_1c = (int *)FUN_00552bc0(param_1,param_2,0);
  if (param_2 != (char *)0x0) {
    piVar9 = *(int **)(param_1 + 0x70);
    if (piVar9 != *(int **)(param_1 + 0x74)) {
      do {
        iVar6 = __stricmp((char *)(*piVar9 + 8),param_2);
        if (iVar6 == 0) {
          FUN_004320d2();
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0054fbff;
          InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
          InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
          piVar2 = (int *)(*(int *)(piVar9[1] + 4) + 4 + (int)piVar9);
          uVar7 = InterlockedDecrement(piVar2 + 1);
          if ((uVar7 & 0x3fff) == 0) {
            if (0x4000 < (uVar7 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
          FUN_0056b300();
          local_20 = piVar9;
          goto LAB_0054fd70;
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)(param_1 + 0x74));
    }
    FUN_004320d2();
  }
LAB_0054fbff:
  FUN_004320d2();
  piVar9 = FUN_00571db0();
  piVar9 = (int *)FUN_0056e300(0x200,0x10,0,0,piVar9);
  if ((piVar9 != (int *)0x0) &&
     (piVar9 = FUN_005694a0(piVar9,param_2,param_1,(int)local_1c,(int *)(param_1 + 8)),
     piVar9 != (int *)0x0)) {
    iVar6 = *(int *)(piVar9[1] + 4);
    puVar1 = (uint *)((int)piVar9 + iVar6 + 8);
    if ((*(uint *)((int)piVar9 + iVar6 + 8) & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
      piVar2 = (int *)(*(int *)(piVar9[1] + 4) + 4 + (int)piVar9);
      uVar7 = InterlockedDecrement(piVar2 + 1);
      local_20 = piVar9;
      if ((uVar7 & 0x3fff) != 0) goto LAB_0054fd70;
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
    }
    else {
      uVar7 = InterlockedDecrement((LONG *)((int)piVar9 + iVar6 + 8));
      if ((uVar7 & 0x3fff) != 0) goto LAB_0054fd70;
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*(int *)((int)piVar9 + iVar6 + 4) + 0xc))();
      }
    }
    FUN_0056f130();
  }
LAB_0054fd70:
  piVar9 = local_14;
  iVar6 = local_14[2];
  uStack_c = 1;
  if (local_14[1] == *local_14 + iVar6 * 4) {
    uVar7 = ((uint)(iVar6 * 3) >> 1) + 1;
    if (iVar6 == 0) {
      uVar7 = 1;
    }
    FUN_0047f754(uVar7);
  }
  puVar5 = (undefined4 *)piVar9[1];
  piVar9[1] = (int)(puVar5 + 1);
  if ((puVar5 != (undefined4 *)0x0) && (*puVar5 = local_20, local_20 != (int *)0x0)) {
    InterlockedIncrement((LONG *)(*(int *)(local_20[1] + 4) + 8 + (int)local_20));
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))(local_20);
  }
  FUN_0056c660((int)&local_14);
  if (local_20 != (int *)0x0) {
    local_20 = (int *)(*(int *)(local_20[1] + 4) + 4 + (int)local_20);
    uVar7 = InterlockedDecrement(local_20 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*local_20 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_24 != 0) {
    piVar9 = (int *)(*(int *)(*(int *)(local_24 + 4) + 4) + 4 + local_24);
    uVar7 = InterlockedDecrement(piVar9 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar9 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

