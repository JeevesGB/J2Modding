// FUN_00550190 at 00550190

undefined4 FUN_00550190(int param_1,char *param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  undefined4 uStack_4;
  
  piVar3 = param_3;
  local_14 = 0;
  param_3 = (int *)0x0;
  FUN_00694c90((int *)&local_10);
  piVar9 = (int *)0x0;
  if (local_10 != (int *)0x0) {
    iVar7 = FUN_0056f040(*(int *)(local_10[1] + 4) + 4 + (int)local_10);
    if (iVar7 != 0) {
      piVar9 = local_10;
    }
  }
  local_c = (int *)(param_1 + 0x50);
  local_8 = piVar9;
  if (piVar9 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
    piVar9 = (int *)(*(int *)(piVar9[1] + 4) + 4 + (int)piVar9);
    uVar8 = InterlockedDecrement(piVar9 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar9 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != (int *)0x0) {
    FUN_0056f130();
  }
  piVar9 = (int *)*local_c;
  if (piVar9 != (int *)local_c[1]) {
    do {
      uStack_4 = 1;
      iVar7 = *piVar9;
      iVar5 = local_14;
      if (iVar7 != local_14) {
        if (iVar7 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
        }
        iVar5 = *piVar9;
        if (local_14 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(local_14 + 4) + 4) + 4 + local_14);
          uVar8 = InterlockedDecrement(piVar2 + 1);
          if ((uVar8 & 0x3fff) == 0) {
            if (0x4000 < (uVar8 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      local_14 = iVar5;
      iVar7 = __stricmp((char *)(local_14 + 0x88),param_2);
      if (iVar7 == 0) {
        FUN_004320d2();
        FUN_0056c660((int)&local_c);
        if (local_14 != 0) {
          piVar9 = (int *)(*(int *)(*(int *)(local_14 + 4) + 4) + 4 + local_14);
          uVar8 = InterlockedDecrement(piVar9 + 1);
          if ((uVar8 & 0x3fff) == 0) {
            if (0x4000 < (uVar8 & 0x7ffc000)) {
              (**(code **)(*piVar9 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        return 0;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != (int *)local_c[1]);
  }
  uStack_4 = 1;
  local_10 = (int *)FUN_00552bc0(param_1,(char *)piVar3,0);
  if (piVar3 != (int *)0x0) {
    piVar9 = *(int **)(param_1 + 0x70);
    if (piVar9 != *(int **)(param_1 + 0x74)) {
      do {
        iVar7 = __stricmp((char *)(*piVar9 + 8),(char *)piVar3);
        if (iVar7 == 0) {
          FUN_004320d2();
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_00550334;
          InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
          InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
          piVar3 = (int *)(*(int *)(piVar9[1] + 4) + 4 + (int)piVar9);
          uVar8 = InterlockedDecrement(piVar3 + 1);
          if ((uVar8 & 0x3fff) == 0) {
            if (0x4000 < (uVar8 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            FUN_0056f130();
          }
          FUN_0056b300();
          param_3 = piVar9;
          goto LAB_0055050c;
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)(param_1 + 0x74));
    }
    FUN_004320d2();
  }
LAB_00550334:
  FUN_004320d2();
  piVar9 = FUN_00571db0();
  piVar9 = (int *)FUN_00401063(0x200,0x10,0,0,piVar9);
  if (piVar9 != (int *)0x0) {
    piVar9 = FUN_005694a0(piVar9,(char *)piVar3,param_1,(int)local_10,(int *)(param_1 + 8));
    if (piVar9 != (int *)0x0) {
      iVar7 = *(int *)(piVar9[1] + 4);
      puVar1 = (uint *)((int)piVar9 + iVar7 + 8);
      if ((*(uint *)((int)piVar9 + iVar7 + 8) & 0x40000000) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
        InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
        piVar3 = (int *)(*(int *)(piVar9[1] + 4) + 4 + (int)piVar9);
        uVar8 = InterlockedDecrement(piVar3 + 1);
        param_3 = piVar9;
        if ((uVar8 & 0x3fff) != 0) goto LAB_0055050c;
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
      }
      else {
        uVar8 = InterlockedDecrement((LONG *)((int)piVar9 + iVar7 + 8));
        if ((uVar8 & 0x3fff) != 0) goto LAB_0055050c;
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*(int *)((int)piVar9 + iVar7 + 4) + 0xc))();
        }
      }
      FUN_0056f130();
    }
  }
LAB_0055050c:
  piVar9 = param_3 + 0x22;
  iVar7 = (int)param_2 - (int)piVar9;
  do {
    cVar4 = *(char *)(iVar7 + (int)piVar9);
    *(char *)piVar9 = cVar4;
    piVar9 = (int *)((int)piVar9 + 1);
  } while (cVar4 != '\0');
  param_3[0x32] = 0;
  iVar7 = local_c[2];
  uStack_4 = 1;
  if (local_c[1] == *local_c + iVar7 * 4) {
    uVar8 = ((uint)(iVar7 * 3) >> 1) + 1;
    if (iVar7 == 0) {
      uVar8 = 1;
    }
    FUN_0047f754(uVar8);
  }
  puVar6 = (undefined4 *)local_c[1];
  local_c[1] = (int)(puVar6 + 1);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = param_3;
    InterlockedIncrement((LONG *)(*(int *)(param_3[1] + 4) + 8 + (int)param_3));
  }
  if (*(int *)(param_1 + 0x24c) != 0) {
    FUN_0040cb25(param_2);
    iVar7 = *(int *)(param_1 + 0x278);
    if (*(int *)(param_1 + 0x274) == *(int *)(param_1 + 0x270) + iVar7 * 4) {
      uVar8 = ((uint)(iVar7 * 3) >> 1) + 1;
      if (iVar7 == 0) {
        uVar8 = 1;
      }
      FUN_00499865(uVar8);
    }
    puVar6 = *(undefined4 **)(param_1 + 0x274);
    *(undefined4 **)(param_1 + 0x274) = puVar6 + 1;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
    }
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))(param_3);
  }
  FUN_0056c660((int)&local_c);
  piVar9 = (int *)(*(int *)(param_3[1] + 4) + 4 + (int)param_3);
  uVar8 = InterlockedDecrement(piVar9 + 1);
  if ((uVar8 & 0x3fff) == 0) {
    if (0x4000 < (uVar8 & 0x7ffc000)) {
      (**(code **)(*piVar9 + 0xc))();
    }
    FUN_0056f130();
  }
  if (local_14 != 0) {
    piVar9 = (int *)(*(int *)(*(int *)(local_14 + 4) + 4) + 4 + local_14);
    uVar8 = InterlockedDecrement(piVar9 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar9 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

