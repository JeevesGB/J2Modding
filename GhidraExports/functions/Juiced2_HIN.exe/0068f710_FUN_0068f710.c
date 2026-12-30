// FUN_0068f710 at 0068f710

int * FUN_0068f710(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puStack_24;
  undefined4 *local_1c;
  int local_18;
  uint local_14;
  int iStack_10;
  int local_c;
  
  local_14 = 0;
  puVar8 = *(undefined4 **)(param_3 + 0xa8);
  if (puVar8 != (undefined4 *)0x0) {
    InterlockedIncrement((LONG *)((int)puVar8 + *(int *)(puVar8[2] + 4) + 0xc));
  }
  iVar11 = *(int *)(param_3 + 0xac);
  local_c = iVar11;
  if (iVar11 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 8) + 4) + iVar11 + 0xc));
  }
  local_1c = (undefined4 *)0x0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x38,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    local_14 = 1;
    iVar12 = param_4;
    if (iVar11 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 8) + 4) + iVar11 + 0xc));
    }
    puVar10 = puVar8;
    if (puVar8 != (undefined4 *)0x0) {
      InterlockedIncrement((LONG *)((int)puVar8 + *(int *)(puVar8[2] + 4) + 0xc));
    }
    iVar9 = param_3;
    if (param_3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + param_3 + 8));
    }
    FUN_00694c90(&local_18);
    if ((local_18 == 0) ||
       (iVar3 = FUN_0056f040(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18), iVar4 = local_18,
       iVar3 == 0)) {
      iVar4 = 0;
    }
    puVar2 = FUN_0068ec10(puVar2,iVar4,iVar9,(int)puVar10,iVar11,iVar12,param_5);
    if (puVar2 != (undefined4 *)0x0) {
      if ((*(uint *)((int)puVar2 + *(int *)(puVar2[1] + 4) + 8) & 0x40000000) == 0) {
        puVar6 = (uint *)((int)puVar2 + *(int *)(puVar2[1] + 4) + 8);
        LOCK();
        *puVar6 = *puVar6 | 0x8000000;
        UNLOCK();
        InterlockedIncrement((LONG *)((int)puVar2 + *(int *)(puVar2[1] + 4) + 8));
        piVar1 = (int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        local_1c = puVar2;
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      else {
        FUN_0056cd30();
      }
    }
  }
  if (((local_14 & 1) != 0) && (local_18 != 0)) {
    FUN_0056f130();
  }
  (**(code **)(*(int *)local_1c[2] + 4))(param_2);
  iVar11 = *param_2;
  local_18 = 0;
  local_14 = 0;
  if (iVar11 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 8) + 4) + iVar11 + 0xc));
    local_18 = *param_2;
  }
  iVar11 = local_1c[2];
  if (iVar11 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 4) + 4) + iVar11 + 8));
    local_14 = local_1c[2];
  }
  FUN_00692900(&local_18);
  FUN_0068fbe0(&local_18);
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    piVar1 = (int *)(**(code **)(*(int *)local_1c[2] + 0xc))(&local_18,4,1);
    iVar11 = *piVar1;
    if (iVar11 != *param_2) {
      if (iVar11 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 8) + 4) + iVar11 + 0xc));
      }
      iVar11 = *param_2;
      *param_2 = *piVar1;
      if (iVar11 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar11 + 8) + 4) + 8 + iVar11);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (local_18 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_18 + 8) + 4) + 8 + local_18);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (DAT_007afd44 != *(int *)(param_1 + 0x2c)) {
      if (DAT_007afd44 != 0) {
        InterlockedIncrement((LONG *)(DAT_007afd44 + 4));
      }
      iVar11 = *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x2c) = DAT_007afd44;
      if (iVar11 != 0) {
        FUN_005a0220();
      }
    }
    if (DAT_007afd40 != *(int *)(param_1 + 0x28)) {
      if (DAT_007afd40 != 0) {
        InterlockedIncrement((LONG *)(DAT_007afd40 + 4));
      }
      iVar11 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = DAT_007afd40;
      if (iVar11 != 0) {
        FUN_005a0220();
      }
    }
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    *(undefined4 *)(param_1 + 0x30) = 4;
    local_1c = puVar8;
    puVar8 = puStack_24;
  }
  if ((puVar8 == (undefined4 *)0x0) || (pcVar7 = (char *)puVar8[4], pcVar7 == (char *)0x0)) {
    pcVar7 = "newTex";
  }
  FUN_00691c60(*param_2 + 8,pcVar7);
  piVar1 = (int *)(*(int *)(local_1c[1] + 4) + 4 + (int)local_1c);
  uVar5 = InterlockedDecrement(piVar1 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  if (iStack_10 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iStack_10 + 8) + 4) + 8 + iStack_10);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (puStack_24 != (undefined4 *)0x0) {
    piVar1 = (int *)(*(int *)(puStack_24[2] + 4) + 8 + (int)puStack_24);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_3 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_2;
}

