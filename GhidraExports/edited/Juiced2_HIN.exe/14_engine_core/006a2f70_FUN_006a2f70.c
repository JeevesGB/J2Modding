// FUN_006a2f70 at 006a2f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006a2f70(int param_1)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  LONG LVar7;
  uint *puVar8;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  int iVar12;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_c [2];
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar11 = *(int **)(param_1 + 0x34);
    do {
      if (*(int *)(*piVar11 + 0x60) != 0) {
        iVar9 = param_1 + -0x10;
        if (iVar9 == 0) {
          iVar9 = 0;
        }
        else {
          InterlockedExchangeAdd
                    ((LONG *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + 8 + iVar9),0x4000);
          if ((*(uint *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + 8 + iVar9) & 0x40000000) != 0) {
            FUN_0056f130();
            iVar9 = 0;
          }
          if (((iVar9 != 0) && (iVar12 = iVar9 + 0x10, iVar12 != 0)) &&
             (iVar4 = FUN_0056f040(*(int *)(*(int *)(iVar9 + 0x14) + 4) + 4 + iVar12), iVar4 != 0))
          goto LAB_006a311a;
        }
        iVar12 = 0;
LAB_006a311a:
        FUN_00639880();
        FUN_00639c00();
        if (iVar12 != 0) {
          piVar11 = (int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
          uVar2 = InterlockedDecrement(piVar11 + 1);
          if ((uVar2 & 0x3fff) == 0) {
            if (0x4000 < (uVar2 & 0x7ffc000)) {
              (**(code **)(*piVar11 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        if (iVar9 != 0) {
          FUN_0056f130();
        }
        return 1;
      }
      uVar2 = uVar2 + 1;
      piVar11 = piVar11 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x38));
  }
  if ((*(int *)(param_1 + 0x44) == 5) &&
     (*(int *)(param_1 + 0x28) == *(int *)(*(int *)(param_1 + 0x40) + 8))) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_0056e3b0(*(int *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (*(int *)(param_1 + 0x68) != 0) {
      FUN_0056e3b0(*(int *)(param_1 + 0x68));
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
    piVar11 = *(int **)(param_1 + 0x70);
    if (piVar11 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      uVar2 = InterlockedDecrement(piVar11 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar11 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      FUN_0056f130();
    }
    if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x30))();
      if (*(int *)(param_1 + 0x30) != 0) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        FUN_0056cd30();
      }
      FUN_0059f710();
    }
    iVar9 = *(int *)(param_1 + 0x24);
    if ((*(char *)(iVar9 + 0x24) != '\0') && (0x40 < *(uint *)(iVar9 + 0x1c))) {
      *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) - *(uint *)(iVar9 + 0x1c);
      uVar3 = FUN_0056e410(*(undefined4 *)(iVar9 + 0x20));
      *(undefined4 *)(iVar9 + 0x18) = uVar3;
      *(undefined4 *)(iVar9 + 0x14) = 0;
      *(undefined4 *)(iVar9 + 0x1c) = 0;
    }
    piVar11 = (int *)&DAT_007ae390;
    do {
      FUN_005a4d10(piVar11);
      piVar11 = piVar11 + 7;
    } while ((int)piVar11 < 0x7ae470);
    FUN_005c9d60();
    _DAT_007a0ca8 = 0;
    _DAT_007a0cac = 0;
    LeaveCriticalSection(DAT_007b372c);
    return 1;
  }
  uVar2 = *(int *)(*(int *)(param_1 + 0x40) + 8) - *(int *)(param_1 + 0x28);
  if (0x14 < uVar2) {
    uVar2 = 0x14;
  }
  do {
    if (uVar2 == 0) {
      return 0;
    }
    local_18 = (undefined4 *)(param_1 + -0x10);
    if (local_18 == (undefined4 *)0x0) {
      local_14 = (undefined4 *)0x0;
LAB_006a324a:
      local_18 = (undefined4 *)0x0;
    }
    else {
      InterlockedExchangeAdd
                ((LONG *)((int)local_18 + *(int *)(*(int *)(param_1 + -0xc) + 4) + 8),0x4000);
      iVar9 = *(int *)(*(int *)(param_1 + -0xc) + 4);
      if ((*(uint *)(iVar9 + 8 + (int)local_18) & 0x40000000) != 0) {
        puVar8 = (uint *)((int)local_18 + iVar9 + 8);
        LVar7 = InterlockedExchangeAdd((LONG *)puVar8,-0x4000);
        if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
          uVar6 = *puVar8;
          pcVar10 = *(code **)(*(int *)((int)local_18 + iVar9 + 4) + 8);
          *puVar8 = 0xd0d0d0d0;
          (*pcVar10)(~(uVar6 >> 0x1f) & 1);
        }
        local_18 = (undefined4 *)0x0;
      }
      local_14 = local_18;
      if ((local_18 == (undefined4 *)0x0) ||
         (iVar9 = FUN_0056f040(*(int *)(local_18[1] + 4) + 4 + (int)local_18), iVar9 == 0))
      goto LAB_006a324a;
    }
    iVar9 = *(int *)(param_1 + 0x28);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    iVar12 = *(int *)(param_1 + 0x68);
    local_c[0] = local_18;
    *(int *)(param_1 + 0x28) = iVar9 + 1;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x14))(0x7c,4);
    if (puVar5 == (undefined4 *)0x0) {
LAB_006a3311:
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_005a4f40(puVar5,(undefined4 *)(param_1 + 0x24),(int *)(param_1 + 0x2c),iVar12,
                            (int *)(param_1 + 0x48),uVar3,param_1 + 0x3c,(int *)local_c);
      if (puVar5 != (undefined4 *)0x0) {
        iVar12 = *(int *)(puVar5[2] + 4);
        if ((*(uint *)(iVar12 + 0xc + (int)puVar5) & 0x40000000) != 0) {
          piVar11 = (int *)((int)puVar5 + iVar12 + 8);
          puVar8 = (uint *)((int)puVar5 + iVar12 + 0xc);
          uVar6 = InterlockedDecrement((LONG *)puVar8);
          if ((uVar6 & 0x3fff) == 0) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*piVar11 + 0xc))();
            }
            LVar7 = InterlockedExchangeAdd((LONG *)puVar8,-0x4000);
            if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
              uVar6 = *puVar8;
              pcVar10 = *(code **)(*piVar11 + 8);
              *puVar8 = 0xd0d0d0d0;
              (*pcVar10)(~(uVar6 >> 0x1f) & 1);
            }
          }
          goto LAB_006a3311;
        }
        puVar8 = (uint *)((int)puVar5 + iVar12 + 0xc);
        LOCK();
        *puVar8 = *puVar8 | 0x8000000;
        UNLOCK();
      }
    }
    puVar8 = (uint *)((int)puVar5 + *(int *)(puVar5[2] + 4) + 0xc);
    LOCK();
    *puVar8 = *puVar8 | 0x80000000;
    UNLOCK();
    local_c[0] = puVar5;
    FUN_0059d110(*(int *)(*(int *)(param_1 + 0x40) + 0x10) + iVar9 * 8);
    piVar11 = (int *)(*(int *)(puVar5[2] + 4) + 8 + (int)puVar5);
    puVar8 = (uint *)(piVar11 + 1);
    uVar6 = InterlockedDecrement((LONG *)puVar8);
    pcVar10 = InterlockedExchangeAdd_exref;
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar11 + 0xc))();
      }
      pcVar10 = InterlockedExchangeAdd_exref;
      LVar7 = InterlockedExchangeAdd((LONG *)puVar8,-0x4000);
      if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
        uVar6 = *puVar8;
        pcVar1 = *(code **)(*piVar11 + 8);
        *puVar8 = 0xd0d0d0d0;
        (*pcVar1)(~(uVar6 >> 0x1f) & 1);
      }
    }
    if (local_18 != (undefined4 *)0x0) {
      piVar11 = (int *)(*(int *)(local_18[1] + 4) + 4 + (int)local_18);
      puVar8 = (uint *)(piVar11 + 1);
      uVar6 = InterlockedDecrement((LONG *)puVar8);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar11 + 0xc))();
        }
        iVar9 = (*pcVar10)(puVar8,0xffffc000);
        if ((iVar9 - 0x4000U & 0x7ffffff) == 0) {
          uVar6 = *puVar8;
          pcVar1 = *(code **)(*piVar11 + 8);
          *puVar8 = 0xd0d0d0d0;
          (*pcVar1)(~(uVar6 >> 0x1f) & 1);
        }
      }
    }
    if (local_14 != (undefined4 *)0x0) {
      piVar11 = (int *)(*(int *)(local_14[1] + 4) + 4 + (int)local_14);
      puVar8 = (uint *)(piVar11 + 1);
      iVar9 = (*pcVar10)(puVar8,0xffffc000);
      if ((iVar9 - 0x4000U & 0x7ffffff) == 0) {
        uVar6 = *puVar8;
        pcVar10 = *(code **)(*piVar11 + 8);
        *puVar8 = 0xd0d0d0d0;
        (*pcVar10)(~(uVar6 >> 0x1f) & 1);
      }
    }
    uVar2 = uVar2 - 1;
  } while( true );
}

