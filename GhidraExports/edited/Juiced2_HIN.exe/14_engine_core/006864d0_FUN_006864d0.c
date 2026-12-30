// FUN_006864d0 at 006864d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006864d0(int param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  undefined3 extraout_var;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iStack_40;
  undefined *puStack_3c;
  int *local_34;
  int *piStack_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  int iStack_4;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x128));
  iVar7 = *(int *)(param_1 + 0x140);
  iVar10 = param_1;
  if (iVar7 == 0) goto LAB_00686ae1;
  local_34 = (int *)(*(uint *)(*param_3 + 0x28) & ~DAT_007a0ccc & 0x1000000);
  local_10 = *(float *)(iVar7 + 0x2c) - DAT_007967f8;
  local_c = *(float *)(iVar7 + 0x30) - DAT_007967f8;
  local_8 = *(float *)(iVar7 + 0x34) - DAT_007967f8;
  local_20 = *(float *)(iVar7 + 0x38) + DAT_007967f8;
  local_1c = *(float *)(iVar7 + 0x3c) + DAT_007967f8;
  local_18 = *(float *)(iVar7 + 0x40) + DAT_007967f8;
  fVar11 = DAT_007967f8;
  cVar4 = FUN_005b0f50(&local_20,&local_10);
  if (CONCAT31(extraout_var,cVar4) == 0) {
    if (local_34 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x134) = 0;
    }
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x128));
    return;
  }
  fVar13 = 1.0;
  fVar12 = 0.0;
  if (local_34 != (int *)0x0) {
    iVar7 = *(int *)(param_1 + 300);
    if ((iVar7 == 0) || (*(int *)(iVar7 + 4) != param_1 + 300)) {
LAB_00686647:
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
      if (*(uint *)(param_1 + 0x138) < 9) goto LAB_0068665d;
    }
    else {
      if (0.0 <= *(float *)(iVar7 + 8)) {
        *(float *)(param_1 + 0x130) = *(float *)(iVar7 + 8);
      }
      fVar11 = *(float *)(param_1 + 0x130);
      if (fVar11 < 0.0) goto LAB_00686647;
      if (fVar11 == 0.0) {
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
        if (8 < *(uint *)(param_1 + 0x138)) {
          *(undefined4 *)(param_1 + 0x138) = 0;
        }
        *(undefined4 *)(param_1 + 0x134) = 0;
        goto LAB_0068665d;
      }
      fVar11 = *(float *)(param_1 + 0x134) + 0.15;
      *(float *)(param_1 + 0x134) = fVar11;
      if (1.0 < fVar11) {
        *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
      }
    }
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
LAB_0068665d:
  uVar8 = *(uint *)(param_1 + 0x14);
  if (0x100 < uVar8) {
    uVar8 = 0x100;
  }
  FUN_00573210();
  uVar5 = 0x100;
  if (2.0 <= fVar11) {
    if (20.0 <= fVar11) {
      if (fVar11 < 40.0) {
        uVar5 = 0x80;
      }
    }
    else {
      uVar5 = 0x40;
    }
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 < uVar8) {
    uVar8 = uVar5;
  }
  if ((((*(float *)(param_1 + 0x134) != fVar12) || (*(int *)(param_1 + 0x138) == 0)) && (uVar8 != 0)
      ) && (*param_2 != 0)) {
    if (local_34 != (int *)0x0) {
      FUN_006048b0();
      fVar13 = 1.0;
    }
    bVar3 = *(float *)(param_1 + 0x134) == fVar13;
    if (bVar3) {
      iVar7 = param_2[0x10];
    }
    else {
      iVar7 = param_2[0x11];
    }
    (**(code **)(*(int *)*param_2 + 4))(iVar7);
    if ((bVar3) && (*(float *)(param_1 + 0x11c) != 0.0)) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    (**(code **)(*(int *)*param_2 + 0x14))(param_2[0x12],uVar6);
    (**(code **)(*(int *)*param_2 + 0x28))(param_2[0xd],param_1 + 0x114);
    if (*(float *)(param_1 + 0x11c) != 0.0) {
      (**(code **)(*(int *)*param_2 + 0x24))(param_2[0xb],param_1 + 0xf8);
      (**(code **)(*(int *)*param_2 + 0x28))(param_2[0xc],param_1 + 0x104);
    }
    DAT_007a0dc4 = 0;
    FUN_00604090();
    puStack_3c = &DAT_007def08;
    piStack_24 = &DAT_00768804;
    do {
      if (*piStack_24 != 0) {
        if ((_DAT_007def04 & 1) == 0) {
          _DAT_007def04 = _DAT_007def04 | 1;
          _DAT_007def08 = 0x40800000;
          _DAT_007def0c = 0x40000000;
          _DAT_007def10 = 0;
          _DAT_007def14 = 0;
          _DAT_007def18 = 0x40800000;
          _DAT_007def1c = 0x40000000;
          _DAT_007def20 = 0;
          _DAT_007def24 = 0;
          _DAT_007def28 = 0x40000000;
          _DAT_007def2c = 0x40000000;
          _DAT_007def30 = 0;
          _DAT_007def34 = 0;
        }
        (**(code **)(*(int *)*param_2 + 0x28))(param_2[0xe],puStack_3c);
        _DAT_0078130c = *(undefined4 *)(iVar10 + 0x134);
        DAT_007c8ba0 = 0;
        DAT_007c8ba4 = 0;
        _DAT_00781308 = 0;
        piVar1 = (int *)**(undefined4 **)(*(int *)(*(int *)(param_5[1] + 8) + iStack_40 + 4) + 8);
        if (0 < (int)param_3) {
          param_1 = 0;
          local_34 = param_3;
          do {
            piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
            iVar7 = param_5[0x304];
            pfVar9 = (float *)(*(int *)(iVar10 + 0x18) + param_1);
            (**(code **)(*piVar2 + 400))
                      (piVar2,1,*(undefined4 *)(*(int *)(iVar7 + 8) + 8),0,
                       *(undefined4 *)(iVar7 + 0x4c));
            _DAT_00781304 = (float)piVar1[7];
            if (piVar1[7] < 0) {
              _DAT_00781304 = _DAT_00781304 + 4.2949673e+09;
            }
            _DAT_00781300 = (float)piVar1[5];
            if (piVar1[5] < 0) {
              _DAT_00781300 = _DAT_00781300 + 4.2949673e+09;
            }
            iVar10 = (*(int *)(param_5[2] + 0x1c) - *(int *)(param_5[2] + 0x18) >> 2) *
                     (int)pfVar9[0xc] * 0x30 + *param_5;
            DAT_0079e74c = iVar7;
            if ((DAT_007a1010 != 0) || (iVar7 = FUN_00685330(pfVar9,(int)piVar1,iVar10), iVar7 == 0)
               ) {
              iVar7 = param_5[0x304];
              piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
              (**(code **)(*piVar2 + 400))
                        (piVar2,1,*(undefined4 *)(*(int *)(iVar7 + 8) + 8),0,
                         *(undefined4 *)(iVar7 + 0x4c));
              DAT_0079e74c = iVar7;
              if (DAT_007c8ba4 != 0) {
                FUN_006852e0(param_2,piVar1);
              }
              FUN_00685330(pfVar9,(int)piVar1,iVar10);
            }
            param_1 = param_1 + 0x34;
            local_34 = (int *)((int)local_34 - 1);
            iVar10 = iStack_4;
          } while (local_34 != (int *)0x0);
        }
        iVar7 = param_5[0x304];
        piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        (**(code **)(*piVar2 + 400))
                  (piVar2,1,*(undefined4 *)(*(int *)(iVar7 + 8) + 8),0,*(undefined4 *)(iVar7 + 0x4c)
                  );
        DAT_0079e74c = iVar7;
        if (DAT_007c8ba4 != 0) {
          FUN_006852e0(param_4,piVar1);
        }
      }
      puStack_3c = puStack_3c + 0x10;
      piStack_24 = piStack_24 + 1;
    } while ((int)piStack_24 < 0x768810);
  }
  if ((((local_34 != (int *)0x0) && (piVar1 = *(int **)(iVar10 + 300), piVar1 != (int *)0x0)) &&
      (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) && (piVar1[5] == 1)) {
    (**(code **)(*piVar2 + 0x18))(piVar2,1);
    piVar1[5] = 2;
  }
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar1 + 0x198))(piVar1,0,1);
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar1 + 0x198))(piVar1,1,1);
LAB_00686ae1:
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar10 + 0x128));
  return;
}

