// FUN_004f2924 at 004f2924

void FUN_004f2924(uint *param_1,int param_2,int param_3,int *param_4)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  bool bVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  void *extraout_ECX;
  void *pvVar13;
  void *extraout_ECX_00;
  void *this;
  int extraout_EDX;
  int extraout_EDX_00;
  int *piVar14;
  int iVar15;
  float10 fVar16;
  int *piVar17;
  int *piVar18;
  float fVar19;
  int *piVar20;
  uint uVar21;
  int *local_18;
  int *local_10;
  int local_8;
  
  piVar7 = param_4;
  iVar9 = DAT_007992b8;
  iVar15 = 0;
  if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x10) != 0) {
    if (0 < *(int *)(DAT_007992a4 + 4)) {
      piVar7 = (int *)(DAT_007992a4 + 0x18);
      do {
        if (*(int *)(*piVar7 + 8) == param_2) break;
        iVar15 = iVar15 + 1;
        piVar7 = piVar7 + 0x20;
      } while (iVar15 < *(int *)(DAT_007992a4 + 4));
    }
    piVar7 = (int *)FUN_005169e2();
    piVar8 = *(int **)(*piVar7 + iVar15 * 4);
    pvVar13 = extraout_ECX;
LAB_004f297c:
    FUN_0046ad64(pvVar13,param_4,piVar8);
    return;
  }
  if ((('\x01' < *(char *)(DAT_007992a8 + 0x20)) && (*(int *)(DAT_007992a8 + 0x34) == 0)) &&
     (*(int *)(DAT_007a08e8 + 0x418) == 1)) {
    pcVar4 = *(char **)(*(int *)(param_2 * 0x78 + 0xc + DAT_007992b8) + 8);
    piVar8 = (int *)FUN_00516b55();
    piVar8 = FUN_00517d93(piVar8,pcVar4);
    if (piVar8 != (int *)0x0) {
      local_10 = (int *)0x0;
      piVar8 = (int *)FUN_005169e2();
      if (0 < (int)(piVar8[1] - *piVar8 & 0xfffffffcU)) {
        do {
          piVar8 = (int *)FUN_005169e2();
          piVar8 = *(int **)(*piVar8 + (int)local_10 * 4);
          iVar15 = FUN_005169e2();
          if (local_10 != (int *)*(int *)(iVar15 + 0x10)) {
            local_8 = 0;
            if (*(char *)(DAT_007992a8 + 0x20) != 1 && -1 < *(char *)(DAT_007992a8 + 0x20) + -1) {
              do {
                iVar15 = FUN_00516b55();
                iVar15 = FUN_00517e2a(iVar15);
                if (**(char **)(iVar15 + 8) != param_2) {
                  iVar15 = FUN_00516b55();
                  iVar15 = FUN_00517e2a(iVar15);
                  if (piVar8 == *(int **)(iVar15 + 0xc)) goto LAB_004f2a8d;
                }
                local_8 = local_8 + 1;
              } while (local_8 < *(char *)(DAT_007992a8 + 0x20) + -1);
            }
            iVar15 = FUN_004f5ba1(piVar8,1,1);
            if (iVar15 != 0) {
              pcVar4 = *(char **)(*(int *)(param_2 * 0x78 + 0xc + DAT_007992b8) + 8);
              piVar7 = (int *)FUN_00516b55();
              piVar7 = FUN_00517d93(piVar7,pcVar4);
              piVar7[3] = (int)piVar8;
              pvVar13 = extraout_ECX_00;
              goto LAB_004f297c;
            }
          }
LAB_004f2a8d:
          local_10 = (int *)((int)local_10 + 1);
          piVar8 = (int *)FUN_005169e2();
        } while ((int)local_10 < piVar8[1] - *piVar8 >> 2);
      }
    }
  }
  iVar15 = *(int *)(DAT_007a08e8 + 0x80);
  pvVar13 = (void *)(param_2 * 0x78 + 4 + iVar9);
  local_18 = (int *)0x0;
  piVar8 = *(int **)(*param_1 * 0x24 + 4 + *(int *)(DAT_007a08e8 + 0x84));
  local_10 = piVar8;
  FUN_00468472();
  if ((float)local_10 < 0.1) {
    local_10 = (int *)0x3dcccccd;
  }
  iVar9 = FUN_00516b31(-1);
  fVar19 = *(float *)(iVar9 + 0x7b4 + extraout_EDX * 4);
  if ((*(byte *)(*(int *)((int)pvVar13 + 8) + 0x24) & 7) == 0) {
    fVar16 = FUN_0040d723();
    fVar16 = (fVar16 * (float10)DAT_007954bc - (float10)0.01) + (float10)fVar19;
  }
  else {
    fVar16 = FUN_0040d723();
    fVar16 = (float10)fVar19 - fVar16 * (float10)0.01;
  }
  fVar19 = (float)fVar16;
  if (0.0 <= fVar19) {
    if (1.0 < fVar19) {
      fVar19 = 1.0;
    }
  }
  else {
    fVar19 = 0.0;
  }
  iVar9 = *(int *)(DAT_007992a4 + 4);
  piVar17 = (int *)((1.0 - fVar19) * (float)local_10 + fVar19 * (float)piVar8);
  if (iVar9 < 1) {
LAB_004f2c0c:
    piVar20 = (int *)((float)piVar8 - DAT_007954bc);
  }
  else {
    piVar20 = (int *)0x0;
    piVar14 = (int *)(DAT_007992a4 + 0x18);
    do {
      if (((*(int *)(*piVar14 + 4) == 1) || (*(int *)(*piVar14 + 4) == 3)) &&
         (piVar18 = piVar17, FUN_0046d197(), piVar20 = local_18, (float)local_18 < (float)piVar18))
      {
        piVar20 = piVar18;
        local_18 = piVar18;
      }
      piVar14 = piVar14 + 0x20;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if ((float)piVar20 == 0.0) goto LAB_004f2c0c;
  }
  if ((float)piVar20 + 0.05 < (float)piVar17) {
    piVar17 = (int *)((float)piVar20 + 0.05);
  }
  if (((float)local_10 <= (float)piVar17) && (local_10 = piVar17, (float)piVar8 < (float)piVar17)) {
    local_10 = piVar8;
  }
  param_4 = local_10;
  if (*(int *)(DAT_007992a8 + 0x34) != 0) {
    param_4 = (int *)0x3f800000;
    param_1[4] = 1;
    *param_1 = 9;
  }
  iVar9 = FUN_00516b31(-1);
  iVar9 = FUN_0051b07e(iVar9);
  if (iVar9 != 0) {
    param_4 = (int *)0x3e19999a;
  }
  if (((*(int *)(extraout_EDX_00 + 0x24) == 2) || (uVar10 = FUN_004010f2(), uVar10 % 3 != 0)) &&
     (*(int *)(DAT_007a08e8 + 0x434) == 0)) {
    bVar6 = false;
    piVar8 = (int *)FUN_00516b18();
    local_10 = (int *)0x0;
    iVar9 = *piVar8;
    if (0 < (int)(piVar8[1] - iVar9 & 0xfffffffcU)) {
      do {
        puVar5 = *(undefined4 **)(iVar9 + (int)local_10 * 4);
        if ((((int)(char)(*(char *)(puVar5 + 0x36) * '\x02') >> 1 == param_2) &&
            (iVar9 = FUN_00463d17((void *)(*(uint *)*puVar5 & 0xff),*param_1), iVar9 != 0)) &&
           ((!bVar6 || (uVar10 = FUN_004010f2(), (uVar10 & 1) != 0)))) {
          piVar17 = *(int **)((int)local_10 * 4 + *piVar8);
          iVar9 = FUN_004f5ba1(piVar17,1,0);
          if (iVar9 != 0) {
            FUN_0046ad64(this,piVar7,piVar17);
            iVar9 = FUN_0046b455();
            piVar7[0x2d3] = iVar9 * 5;
            bVar6 = true;
          }
        }
        iVar9 = *piVar8;
        local_10 = (int *)((int)local_10 + 1);
      } while ((int)local_10 < piVar8[1] - iVar9 >> 2);
      if (bVar6) {
        return;
      }
    }
  }
  if (param_3 == 0x7f) {
    if ((*(byte *)(*(int *)((int)pvVar13 + 8) + 0x28) & 0x1f) != 0) {
      param_2 = 10;
      do {
        uVar10 = FUN_004010f2();
        cVar2 = *(char *)(*(int *)((int)pvVar13 + 8) + 0x28);
        iVar9 = *(int *)((int)pvVar13 + 8);
        uVar11 = FUN_004010f2();
        uVar11 = uVar11 % (uint)(int)((char)(*(char *)(iVar9 + 0x28) << 3) >> 3);
        param_2 = param_2 + -1;
        puVar1 = (undefined1 *)(iVar9 + 0x30 + uVar10 % (uint)(int)((char)(cVar2 << 3) >> 3));
        uVar3 = *puVar1;
        *puVar1 = *(undefined1 *)(iVar9 + 0x30 + uVar11);
        *(undefined1 *)(*(int *)((int)pvVar13 + 8) + 0x30 + uVar11) = uVar3;
      } while (param_2 != 0);
      iVar9 = 0;
      if ('\0' < (char)(*(char *)(*(int *)((int)pvVar13 + 8) + 0x28) << 3)) {
        do {
          FUN_0046b3cd(0);
          iVar12 = FUN_004f5ba1(piVar7,0,1);
          if (iVar12 != 0) {
            FUN_0046cf56(piVar7,*param_1,(float)param_4,param_1[4],param_1[3]);
            uVar10 = FUN_0046b2d7();
            if (uVar10 == *param_1) {
              FUN_0046b3cd(1);
              iVar9 = FUN_0046d1e6(pvVar13,piVar7);
              if (iVar9 == 0) {
                FUN_0046cdec();
              }
              uVar10 = param_1[3];
              uVar11 = param_1[4];
              uVar21 = *param_1;
              goto LAB_004f3018;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(char)(*(char *)(*(int *)((int)pvVar13 + 8) + 0x28) << 3) >> 3);
      }
    }
  }
  else {
    FUN_0046b3cd(0);
    if ((*(int *)(DAT_007992a8 + 0x34) != 0) ||
       ((iVar9 = FUN_004f5ba1(piVar7,0,1), iVar9 != 0 &&
        (*(float *)(*piVar7 + 0x74) / *(float *)(*piVar7 + 0x78) < (float)param_4)))) {
      FUN_0046cf56(piVar7,*param_1,(float)param_4,param_1[4],param_1[3]);
      FUN_0046b3cd(1);
      iVar9 = FUN_0046d1e6(pvVar13,piVar7);
      if (iVar9 == 0) {
        FUN_0046cdec();
        FUN_004010f2();
        FUN_0045eeec(piVar7 + 1);
      }
      uVar10 = param_1[3];
      uVar11 = param_1[4];
LAB_004f3110:
      uVar21 = *param_1;
LAB_004f3018:
      FUN_0046cf56(piVar7,uVar21,(float)param_4,uVar11,uVar10);
      FUN_0046dced();
      return;
    }
  }
  local_8 = 0;
  do {
    uVar10 = *(uint *)(iVar15 + 0x6a0);
    uVar11 = FUN_004010f2();
    if (2 < (int)(uVar11 % uVar10)) {
      FUN_0046b3cd(0);
      iVar9 = FUN_004f5ba1(piVar7,0,1);
      if ((iVar9 != 0) &&
         (fVar19 = *(float *)(*piVar7 + 0x74) / *(float *)(*piVar7 + 0x78), fVar19 < (float)param_4)
         ) {
        FUN_0046cf56(piVar7,*param_1,(float)param_4,param_1[4],param_1[3]);
        FUN_0046d197();
        if (fVar19 <= (float)param_4 + 0.01) goto LAB_004f3121;
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 200);
  local_8 = 0;
  if (0 < *(int *)(iVar15 + 0x6a0)) {
    do {
      if (2 < local_8) {
        FUN_0046b3cd(0);
        iVar9 = FUN_004f5ba1(piVar7,0,1);
        if ((iVar9 != 0) &&
           (fVar19 = *(float *)(*piVar7 + 0x74) / *(float *)(*piVar7 + 0x78),
           fVar19 < (float)param_4)) {
          FUN_0046cf56(piVar7,*param_1,(float)param_4,param_1[4],param_1[3]);
          FUN_0046d197();
          if (fVar19 <= (float)param_4 + DAT_007954bc) goto LAB_004f3121;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(iVar15 + 0x6a0));
  }
  iVar9 = 1;
  FUN_00463c37((uint *)"Supra_95");
  FUN_0046b3cd(iVar9);
  return;
LAB_004f3121:
  FUN_0046b3cd(1);
  iVar9 = FUN_0046d1e6(pvVar13,piVar7);
  if (iVar9 == 0) {
    FUN_0046cdec();
    FUN_004010f2();
    FUN_0045eeec(piVar7 + 1);
  }
  uVar10 = param_1[3];
  uVar11 = param_1[4];
  goto LAB_004f3110;
}

