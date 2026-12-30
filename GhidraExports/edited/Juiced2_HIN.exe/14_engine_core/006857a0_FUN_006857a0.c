// FUN_006857a0 at 006857a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_006857a0(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  LONG LVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  int *local_3d4;
  char cStack_3cd;
  uint local_3cc;
  float local_3c8;
  int local_3c4;
  undefined8 local_3c0;
  ulonglong local_3b8;
  undefined8 local_3b0;
  ulonglong local_3a8;
  undefined8 local_3a0;
  ulonglong local_398;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  int *local_37c;
  float local_378;
  undefined4 local_374;
  undefined4 local_370;
  float local_36c;
  int *local_368;
  undefined4 local_364;
  undefined1 local_330 [8];
  undefined4 local_328 [3];
  undefined4 local_31c [199];
  
  DAT_007d49c8 = DAT_007d49c8 + 1;
  local_3c8 = _DAT_007a100c;
  local_3cc = 0;
  local_3b0 = 0x3f80000000000000;
  local_3a0 = 0;
  local_3c0 = 0x3f800000;
  local_398 = 0x3f800000;
  local_3a8 = 0;
  local_3b8 = 0;
  fVar11 = FUN_0040101d(_DAT_007a100c);
  local_3d4 = (int *)(float)fVar11;
  fVar11 = FUN_0040100c(local_3c8);
  local_37c = local_3d4;
  local_390 = 0x3f800000;
  local_378 = (float)-fVar11;
  local_38c = 0;
  local_36c = (float)fVar11;
  local_388 = 0;
  local_384 = 0;
  local_380 = 0;
  local_374 = 0;
  local_370 = 0;
  local_368 = local_3d4;
  local_364 = 0;
  FUN_0040d46e(_DAT_007a1008);
  puVar4 = (undefined8 *)FUN_0040d4db(&local_390,(float *)&local_3c0);
  local_3c0 = *puVar4;
  local_3b0 = puVar4[2];
  local_3a0 = puVar4[4];
  local_3b8 = puVar4[1] & 0xffffffff;
  local_3a8 = puVar4[3] & 0xffffffff;
  local_398 = puVar4[5] & 0xffffffff;
  local_3c8 = 0.0;
  do {
    iVar9 = 0x10;
    puVar5 = local_31c;
    do {
      puVar5[5] = 0x3f800000;
      *puVar5 = 0x3f800000;
      puVar5[-5] = 0x3f800000;
      puVar5[3] = 0;
      puVar5[-1] = 0;
      puVar5[4] = 0;
      puVar5[-4] = 0;
      puVar5[1] = 0;
      puVar5[-3] = 0;
      puVar5[6] = 0;
      puVar5[2] = 0;
      puVar5[-2] = 0;
      puVar5 = puVar5 + 0xc;
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
    local_3c4 = (int)local_3c8 + 0x18 + *(int *)(param_1 + 0xd0);
    puVar5 = local_328;
    iVar9 = 0x11;
    do {
      puVar5[-2] = 0x3f800000;
      puVar5[-1] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0x3f800000;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[8] = 0x3f800000;
      puVar5[9] = 0;
      puVar5 = puVar5 + 0xc;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    iVar9 = 0;
    local_3d4 = (int *)(local_3c4 + 0x30);
    do {
      if ((DAT_007d49c8 + iVar9 & 1U) != 0) {
        piVar8 = (int *)*local_3d4;
        if (piVar8 != (int *)0x0) {
          InterlockedIncrement(piVar8 + 1);
        }
        if (piVar8 != (int *)0x0) {
          puVar1 = (uint *)(piVar8 + 1);
          uVar6 = InterlockedDecrement((LONG *)puVar1);
          if ((uVar6 & 0x3fff) == 0) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*piVar8 + 0xc))();
            }
            LVar7 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
            if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
              uVar6 = *puVar1;
              pcVar2 = *(code **)(*piVar8 + 8);
              *puVar1 = 0xd0d0d0d0;
              (*pcVar2)(~(uVar6 >> 0x1f) & 1);
            }
          }
        }
        if (piVar8 != (int *)0x0) {
          piVar8 = (int *)*local_3d4;
          if (piVar8 != (int *)0x0) {
            InterlockedIncrement(piVar8 + 1);
          }
          if (piVar8 != (int *)0x0) {
            puVar1 = (uint *)(piVar8 + 1);
            uVar6 = InterlockedDecrement((LONG *)puVar1);
            if ((uVar6 & 0x3fff) == 0) {
              if (0x4000 < (uVar6 & 0x7ffc000)) {
                (**(code **)(*piVar8 + 0xc))();
              }
              LVar7 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
              if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
                uVar6 = *puVar1;
                pcVar2 = *(code **)(*piVar8 + 8);
                *puVar1 = 0xd0d0d0d0;
                (*pcVar2)(~(uVar6 >> 0x1f) & 1);
              }
            }
          }
          piVar3 = local_3d4;
          if ((piVar8 != (int *)0x0) && (FUN_0067efb0((double *)(local_3d4 + -8)), piVar3[1] == 0))
          {
            FUN_00679940(*(int *)(local_3c4 + 8),(float *)&local_3c0,(int)local_330);
          }
        }
      }
      local_3d4 = local_3d4 + 0x10;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0x30);
    local_3c8 = (float)((int)local_3c8 + 0xc18);
  } while ((int)local_3c8 < 0x2448);
  iVar9 = *(int *)(param_1 + 0xd0);
  piVar8 = (int *)(iVar9 + 0x2460);
  if ((*(int *)(iVar9 + 0x2464) - *(int *)(iVar9 + 0x2460) & 0xffffff80U) != 0) {
    if (DAT_007967ec == (int *)0x0) {
      DAT_007967ec = (int *)0x2;
    }
    DAT_007967ec = (int *)((int)DAT_007967ec - 1);
    iVar9 = 0;
    do {
      piVar8 = DAT_007967ec;
      if (DAT_007967ec == (int *)0x0) {
        iVar10 = *(int *)(param_1 + 0xd0);
        piVar3 = *(int **)(iVar9 + 0x48 + iVar10);
        local_3cc = local_3cc | 1;
        if (piVar3 == (int *)0x0) {
LAB_00685c00:
          cStack_3cd = '\x01';
        }
        else {
          piVar8 = (int *)InterlockedIncrement(piVar3 + 1);
          cStack_3cd = '\0';
          if (*(int *)(iVar9 + iVar10 + 0x4c) != 0) goto LAB_00685c00;
        }
        if ((((local_3cc & 1) != 0) && (local_3cc = local_3cc & 0xfffffffe, piVar3 != (int *)0x0))
           && (piVar8 = (int *)InterlockedDecrement(piVar3 + 1), ((uint)piVar8 & 0x3fff) == 0)) {
          if (0x4000 < ((uint)piVar8 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          piVar8 = (int *)FUN_0056f130();
        }
        if ((cStack_3cd != '\0') &&
           (piVar8 = FUN_00683240((int *)&local_3d4), piVar3 = local_3d4, local_3d4 != (int *)0x0))
        {
          iVar10 = 0;
          do {
            FUN_0067f6f0((int *)(iVar10 + *(int *)(param_1 + 0xd0) + 0x20));
            iVar10 = iVar10 + 0xc18;
          } while (iVar10 < 0x2448);
          puVar1 = (uint *)(piVar3 + 1);
          piVar8 = (int *)InterlockedDecrement((LONG *)puVar1);
          if (((uint)piVar8 & 0x3fff) == 0) {
            if (0x4000 < ((uint)piVar8 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            LVar7 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
            piVar8 = (int *)(LVar7 + -0x4000);
            if (((uint)piVar8 & 0x7ffffff) == 0) {
              uVar6 = *puVar1;
              pcVar2 = *(code **)(*piVar3 + 8);
              *puVar1 = 0xd0d0d0d0;
              piVar8 = (int *)(*pcVar2)(~(uVar6 >> 0x1f) & 1);
            }
          }
          local_3d4 = (int *)0x0;
        }
      }
      iVar9 = iVar9 + 0x40;
    } while (iVar9 < 0xc00);
  }
  return piVar8;
}

