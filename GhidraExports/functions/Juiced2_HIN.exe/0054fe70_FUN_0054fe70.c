// FUN_0054fe70 at 0054fe70

undefined4 FUN_0054fe70(int param_1)

{
  int *piVar1;
  uint *lpAddend;
  int *piVar2;
  code *pcVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  LONG LVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int local_10;
  int *local_c;
  int local_8;
  undefined4 uStack_4;
  
  FUN_00694c90(&local_10);
  if ((local_10 == 0) ||
     (iVar4 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10), iVar10 = local_10,
     iVar4 == 0)) {
    iVar10 = 0;
  }
  piVar1 = (int *)(in_EAX + 0x30);
  local_c = piVar1;
  local_8 = iVar10;
  if (iVar10 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 8 + iVar10));
    piVar8 = (int *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 4 + iVar10);
    uVar5 = InterlockedDecrement(piVar8 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  piVar8 = (int *)*piVar1;
  if (param_1 != 0) {
    if (piVar8 != *(int **)(in_EAX + 0x34)) {
      do {
        uStack_4 = 1;
        iVar10 = *piVar8;
        if (iVar10 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 8 + iVar10));
        }
        iVar4 = __stricmp((char *)(iVar10 + 8),(char *)(param_1 + 8));
        if (iVar4 == 0) {
          if (*(int *)(iVar10 + 0x164) != 0) {
            FUN_00561430(*(int *)(iVar10 + 0x164));
          }
          if (*(int *)(iVar10 + 0x160) != 0) {
            (**(code **)(**(int **)(iVar10 + 0x160) + 0x10))(iVar10);
          }
          uStack_4 = 1;
          FUN_0056ca20((int)piVar1,piVar8,piVar8 + 1);
          piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 4 + iVar10);
          uVar5 = InterlockedDecrement(piVar1 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          FUN_0056c660((int)&local_c);
          return 1;
        }
        if (iVar10 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 4 + iVar10);
          uVar5 = InterlockedDecrement(piVar2 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(in_EAX + 0x34));
    }
    uStack_4 = 1;
    FUN_0056c660((int)&local_c);
    return 0;
  }
  if (piVar8 != *(int **)(in_EAX + 0x34)) {
    do {
      iVar10 = *piVar8;
      if (iVar10 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 8 + iVar10));
      }
      if (*(int *)(iVar10 + 0x164) != 0) {
        FUN_00561430(*(int *)(iVar10 + 0x164));
      }
      if (*(int *)(iVar10 + 0x160) != 0) {
        (**(code **)(**(int **)(iVar10 + 0x160) + 0x10))(iVar10);
      }
      piVar2 = (int *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 4 + iVar10);
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(in_EAX + 0x34));
  }
  uStack_4 = 1;
  uVar5 = *(int *)(in_EAX + 0x34) - *piVar1 >> 2;
  uVar9 = 0;
  if (uVar5 != 0) {
    do {
      iVar10 = *local_c;
      iVar4 = *(int *)(iVar10 + uVar9 * 4);
      if (iVar4 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
        lpAddend = (uint *)(piVar1 + 1);
        uVar6 = InterlockedDecrement((LONG *)lpAddend);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          LVar7 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
          if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
            uVar6 = *lpAddend;
            pcVar3 = *(code **)(*piVar1 + 8);
            *lpAddend = 0xd0d0d0d0;
            (*pcVar3)(~(uVar6 >> 0x1f) & 1);
          }
        }
        *(undefined4 *)(iVar10 + uVar9 * 4) = 0;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar5);
  }
  local_c[1] = *local_c;
  FUN_0056c660((int)&local_c);
  return 1;
}

