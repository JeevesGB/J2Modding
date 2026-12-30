// FUN_0064bc00 at 0064bc00

undefined4 * FUN_0064bc00(undefined4 *param_1,char *param_2,int *param_3)

{
  LONG *pLVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piStack_12c;
  int *piStack_128;
  int *piStack_124;
  int iStack_120;
  int *local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 local_f8 [216];
  int aiStack_20 [3];
  int *piStack_14;
  int *local_10;
  
  FUN_0064cfc0();
  piVar4 = (int *)FUN_0064bb70();
  piVar7 = (int *)*piVar4;
  piVar3 = local_10;
  if (piVar7 != local_10) {
    if (piVar7 != (int *)0x0) {
      InterlockedIncrement(piVar7 + 1);
    }
    piVar7 = local_10;
    piVar3 = (int *)*piVar4;
    if (local_10 != (int *)0x0) {
      pLVar1 = local_10 + 1;
      local_10 = (int *)*piVar4;
      uVar5 = InterlockedDecrement(pLVar1);
      piVar3 = local_10;
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
        piVar3 = local_10;
      }
    }
  }
  local_10 = piVar3;
  piVar7 = local_11c;
  if (local_11c != (int *)0x0) {
    uVar5 = InterlockedDecrement(local_11c + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0066f920(aiStack_20);
  iVar6 = FUN_00637a30(param_3,local_f8,(int *)&local_11c);
  if (iVar6 == 0) {
    *param_1 = 0;
    FUN_0064c1c0();
    return param_1;
  }
  (**(code **)*local_11c)(0);
  if (piStack_14 != (int *)0x0) {
    InterlockedIncrement(piStack_14 + 1);
  }
  if (local_10 != (int *)0x0) {
    piStack_124 = *(int **)(piStack_14[0x47] + 0x18);
    piStack_12c = (int *)(*(float *)(piStack_14[0x48] + 0x18) + (float)piStack_124);
    piStack_14[0x49] = (int)((float)piStack_12c * 0.5);
    FUN_0064c540();
    piStack_14[0x4a] = (int)((float)piStack_124 / (float)piStack_12c);
    FUN_0064c540();
  }
  iVar6 = 0xc - (int)param_2;
  do {
    cVar2 = *param_2;
    param_2[(int)piStack_14 + iVar6] = cVar2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  FUN_00660630();
  piVar7 = piStack_124;
  piStack_124[3] = DAT_007688cc;
  pLVar1 = piStack_124 + 1;
  piStack_124[4] = DAT_007688d0;
  InterlockedIncrement(pLVar1);
  if (piVar7 != (int *)piStack_14[0x23]) {
    InterlockedIncrement(pLVar1);
    iVar6 = piStack_14[0x23];
    piStack_14[0x23] = (int)piVar7;
    if (iVar6 != 0) {
      FUN_005a0220();
    }
  }
  uVar5 = InterlockedDecrement(pLVar1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar7 = (int *)FUN_00660630();
  piVar7 = (int *)*piVar7;
  if (piVar7 != (int *)0x0) {
    InterlockedIncrement(piVar7 + 1);
  }
  uStack_114 = 0;
  uStack_118 = 0;
  local_11c = (int *)0x0;
  uStack_104 = 0;
  uStack_108 = 0;
  uStack_10c = 0;
  piStack_12c = piVar7;
  FUN_006546f0(&local_11c,(int)piStack_14,(int *)&piStack_12c);
  if (piVar7 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar7 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piStack_128 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piStack_128 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piStack_128 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar7 = (int *)FUN_00660630();
  piVar7 = (int *)*piVar7;
  if (piVar7 != (int *)0x0) {
    InterlockedIncrement(piVar7 + 1);
  }
  uStack_104 = 0;
  uStack_108 = 0;
  uStack_10c = 0;
  uStack_114 = 0;
  uStack_118 = 0;
  local_11c = (int *)0x0;
  piStack_128 = piVar7;
  FUN_006546f0(&uStack_10c,(int)piStack_14,(int *)&piStack_128);
  if (piVar7 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar7 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar7 = piStack_12c;
  if (piStack_12c != (int *)0x0) {
    uVar5 = InterlockedDecrement(piStack_12c + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar7 = (int *)FUN_00660630();
  piVar7 = (int *)*piVar7;
  if (piVar7 != (int *)0x0) {
    InterlockedIncrement(piVar7 + 1);
  }
  uStack_104 = 0;
  uStack_108 = 0;
  uStack_10c = 0;
  uStack_114 = 0;
  uStack_118 = 0;
  local_11c = (int *)0x0;
  piStack_128 = piVar7;
  FUN_006546f0(&uStack_10c,(int)piStack_14,(int *)&piStack_128);
  if (piVar7 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar7 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar7 = piStack_12c;
  if (piStack_12c != (int *)0x0) {
    uVar5 = InterlockedDecrement(piStack_12c + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar7 = (int *)FUN_00660630();
  piVar7 = (int *)*piVar7;
  if (piVar7 != (int *)0x0) {
    InterlockedIncrement(piVar7 + 1);
  }
  uStack_104 = 0;
  uStack_108 = 0;
  uStack_10c = 0;
  uStack_114 = 0;
  uStack_118 = 0;
  local_11c = (int *)0x0;
  piStack_128 = piVar7;
  FUN_006546f0(&uStack_10c,(int)piStack_14,(int *)&piStack_128);
  if (piVar7 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar7 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar7 = piStack_12c;
  if (piStack_12c != (int *)0x0) {
    uVar5 = InterlockedDecrement(piStack_12c + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piStack_14[0x42] = DAT_007688d4;
  piVar7 = (int *)(*(int *)(*(int *)(iStack_120 + 4) + 4) + 4 + iStack_120);
  uVar5 = InterlockedDecrement(piVar7 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  *param_1 = piStack_14;
  InterlockedIncrement(piStack_14 + 1);
  uVar5 = InterlockedDecrement(piStack_124 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piStack_124 + 0xc))();
    }
    FUN_0056f130();
  }
  uVar5 = InterlockedDecrement(piStack_14 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piStack_14 + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0064c1c0();
  return param_1;
}

