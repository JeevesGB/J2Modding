// FUN_0068ccc0 at 0068ccc0

void FUN_0068ccc0(double *param_1)

{
  uint *lpAddend;
  float fVar1;
  int *piVar2;
  code *pcVar3;
  bool bVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  LONG LVar9;
  void *this;
  float *pfVar10;
  undefined4 *puVar11;
  int iVar12;
  double *pdVar13;
  uint uVar14;
  int iVar15;
  undefined8 *puVar16;
  int local_68;
  float afStack_60 [24];
  
  pdVar5 = param_1;
  uVar14 = (uint)(*(uint *)((int)param_1 + 0x5c4) < *(uint *)(param_1 + 0xb9));
  if (*(uint *)((int)param_1 + uVar14 * 4 + 0x5c4) < DAT_007698c0) {
    uVar14 = 1 - uVar14;
    *(uint *)((int)param_1 + uVar14 * 4 + 0x5c4) = DAT_007698c0;
  }
  iVar7 = uVar14 * 0x2c;
  FUN_0068b420(*(uint *)((int)param_1 + 0x5d4));
  if (*(int *)(param_1 + 0xab) == 0) {
    *(undefined4 *)(param_1 + 0xab) = 1;
    iVar12 = 0;
    if (0 < (int)(*(int *)(*(int *)(param_1 + 0x62) + 0xc) - *(int *)(*(int *)(param_1 + 0x62) + 8)
                 & 0xfffffff8U)) {
      iVar15 = 0;
      do {
        puVar16 = *(undefined8 **)(*(int *)(*(int *)(param_1 + 0x62) + 0x18) + iVar12 * 4);
        iVar8 = *(int *)((int)param_1 + 0x564);
        *(undefined8 *)(iVar8 + iVar15) = *puVar16;
        iVar8 = iVar8 + iVar15;
        *(undefined8 *)(iVar8 + 8) = puVar16[1];
        *(undefined8 *)(iVar8 + 0x10) = puVar16[2];
        *(undefined8 *)(iVar8 + 0x18) = puVar16[3];
        *(undefined8 *)(iVar8 + 0x20) = puVar16[4];
        *(undefined8 *)(iVar8 + 0x28) = puVar16[5];
        iVar12 = iVar12 + 1;
        iVar15 = iVar15 + 0x30;
      } while (iVar12 < *(int *)(*(int *)(param_1 + 0x62) + 0xc) -
                        *(int *)(*(int *)(param_1 + 0x62) + 8) >> 3);
    }
  }
  pdVar13 = param_1 + 0xd5;
  if (*(float *)(param_1 + 0xe4) < *(float *)(param_1 + 0xdc) ||
      *(float *)(param_1 + 0xe4) == *(float *)(param_1 + 0xdc)) {
    pdVar13 = param_1 + 0xdd;
  }
  pdVar6 = param_1 + 0xd5;
  if (pdVar13 == param_1 + 0xd5) {
    pdVar6 = param_1 + 0xdd;
  }
  param_1 = pdVar6;
  piVar2 = *(int **)(param_1 + 4);
  fVar1 = *(float *)((uint)(*(uint *)((int)pdVar5 + 0x5c4) < *(uint *)(pdVar5 + 0xb9)) * 0x2c +
                     0x574 + (int)pdVar5);
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement(piVar2 + 1);
  }
  if ((piVar2 != (int *)0x0) && (uVar14 = InterlockedDecrement(piVar2 + 1), (uVar14 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar14 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  if (piVar2 != (int *)0x0) {
    FUN_0067f070(param_1,*(int *)((int)pdVar5 + 0x564));
  }
  if (fVar1 < DAT_0078b79c) {
    piVar2 = *(int **)(pdVar13 + 4);
    if ((piVar2 == (int *)0x0) || (InterlockedIncrement(piVar2 + 1), *(float *)(pdVar13 + 7) == 0.0)
       ) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((piVar2 != (int *)0x0) &&
       (uVar14 = InterlockedDecrement(piVar2 + 1), (uVar14 & 0x3fff) == 0)) {
      if (0x4000 < (uVar14 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    if (bVar4) {
      FUN_0067edd0(pdVar13,*(int *)((int)pdVar5 + 0x564),*(float *)(pdVar13 + 7));
    }
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 == (int *)0x0) {
      FUN_0068cc70();
    }
    else {
      InterlockedIncrement(piVar2 + 1);
      *(undefined4 *)((int)pdVar5 + 0x554) = 0;
      uVar14 = InterlockedDecrement(piVar2 + 1);
      if ((uVar14 & 0x3fff) == 0) {
        if (0x4000 < (uVar14 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    pdVar13 = pdVar5 + 0xe5;
    local_68 = 4;
    do {
      piVar2 = *(int **)(pdVar13 + 4);
      if (piVar2 != (int *)0x0) {
        InterlockedIncrement(piVar2 + 1);
      }
      if (piVar2 != (int *)0x0) {
        lpAddend = (uint *)(piVar2 + 1);
        uVar14 = InterlockedDecrement((LONG *)lpAddend);
        if ((uVar14 & 0x3fff) == 0) {
          if (0x4000 < (uVar14 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          LVar9 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
          if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
            uVar14 = *lpAddend;
            pcVar3 = *(code **)(*piVar2 + 8);
            *lpAddend = 0xd0d0d0d0;
            (*pcVar3)(~(uVar14 >> 0x1f) & 1);
          }
        }
      }
      if (piVar2 != (int *)0x0) {
        FUN_0067f070(pdVar13,*(int *)((int)pdVar5 + 0x564));
      }
      pdVar13 = pdVar13 + 8;
      local_68 = local_68 + -1;
    } while (local_68 != 0);
  }
  iVar12 = *(int *)((int)pdVar5 + 0x8f4);
  if (iVar12 == 0) {
    iVar12 = *(int *)((int)pdVar5 + 0x564);
    pfVar10 = (float *)FUN_0040d4db(&DAT_00781370,
                                    (float *)((int)pdVar5 +
                                             (uint)(*(uint *)((int)pdVar5 + 0xc4) <
                                                   *(uint *)(pdVar5 + 0x19)) * 0x30 + 100));
    FUN_00679940(*(int *)(pdVar5 + 0x62),pfVar10,iVar12);
  }
  else {
    FUN_0040d4db(pdVar5 + 0x118,
                 (float *)((uint)(*(uint *)(iVar12 + 0xc4) < *(uint *)(iVar12 + 200)) * 0x30 +
                          iVar12 + 100));
    iVar12 = *(int *)(pdVar5 + 0x11f);
    pfVar10 = afStack_60;
    puVar16 = *(undefined8 **)
               ((uint)(*(uint *)((int)pdVar5 + 0x5c4) < *(uint *)(pdVar5 + 0xb9)) * 0x2c + 0x56c +
               (int)pdVar5);
    this = (void *)FUN_0040d4db(&DAT_00781370,
                                (float *)((int)pdVar5 +
                                         (uint)(*(uint *)((int)pdVar5 + 0xc4) <
                                               *(uint *)(pdVar5 + 0x19)) * 0x30 + 100));
    FUN_00679700(this,*(int *)(pdVar5 + 0x62),puVar16,iVar12,pfVar10);
  }
  if (DAT_007d49e0 != 0) {
    FUN_006887b0((int *)(pdVar5 + 0x107),*(int *)((int)pdVar5 + 0x564),*(int *)((int)pdVar5 + 0x5cc)
                );
  }
  puVar11 = (undefined4 *)FUN_0068b7c0((int)pdVar5);
  *(undefined4 *)((int)pdVar5 + iVar7 + 0x57c) = *puVar11;
  *(undefined4 *)((int)pdVar5 + iVar7 + 0x580) = puVar11[1];
  *(undefined4 *)((int)pdVar5 + iVar7 + 0x584) = puVar11[2];
  *(undefined4 *)((int)pdVar5 + iVar7 + 0x588) = puVar11[3];
  *(undefined4 *)((int)pdVar5 + iVar7 + 0x58c) = puVar11[4];
  *(undefined4 *)((int)pdVar5 + iVar7 + 0x590) = puVar11[5];
  piVar2 = (int *)((int)pdVar5 + iVar7 + 0x594);
  *piVar2 = *piVar2 + 1;
  *(undefined4 *)(pdVar5 + 0xbb) = 0;
  return;
}

