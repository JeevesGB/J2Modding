// FUN_006a3b60 at 006a3b60

undefined4 * FUN_006a3b60(undefined4 *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  char *pcVar2;
  code *pcVar3;
  short sVar4;
  float fVar5;
  bool bVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  LONG LVar12;
  undefined4 *puVar13;
  int *piVar14;
  float *pfVar15;
  uint uVar16;
  bool bVar17;
  uint local_68;
  int *local_60;
  uint uStack_5c;
  int iStack_58;
  int *piStack_54;
  int local_50;
  undefined4 local_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  float *local_3c;
  int *piStack_38;
  int iStack_34;
  int *piStack_30;
  uint uStack_28;
  undefined *local_24 [4];
  int iStack_14;
  int iStack_8;
  int iStack_4;
  
  local_4c = 0;
  piVar7 = param_1 + 2;
  *piVar7 = (int)&PTR_0073c9dc;
  param_1[1] = &DAT_0073c9e4;
  param_1[0x29] = jet::public_interface::IInterface::vftable;
  param_1[0x2a] = 0x4001;
  bVar6 = false;
  FUN_005a23a0(param_2);
  *param_1 = jet::internal::CRotationalGeom::vftable;
  *(undefined ***)(*(int *)(*piVar7 + 4) + 8 + (int)param_1) =
       jet::internal::CRotationalGeom::vftable;
  *(int *)(*(int *)(*piVar7 + 4) + 4 + (int)param_1) = *(int *)(*piVar7 + 4) + -0x9c;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  param_1[0x1f] = 0;
  local_24[0] = &DAT_0073c920;
  local_24[1] = &DAT_0073c924;
  local_24[2] = &DAT_0073c928;
  local_24[3] = &DAT_0073c92c;
  pcVar2 = local_24[DAT_007d49f0 & 3];
  param_1[0x23] = 0;
  DAT_007d49f0 = DAT_007d49f0 + 1;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  FUN_00691c60((int)piVar7,pcVar2);
  param_1[9] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x27] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  piVar7 = FUN_0060f4b0(*(int **)(*param_2 + 0x14),(int *)&local_60,(int *)0xae);
  iVar9 = *piVar7;
  if (iVar9 != param_1[0x25]) {
    if (iVar9 != 0) {
      InterlockedIncrement((LONG *)(iVar9 + 4));
    }
    iVar9 = param_1[0x25];
    param_1[0x25] = *piVar7;
    if (iVar9 != 0) {
      FUN_005a0220();
    }
  }
  if (local_60 != (int *)0x0) {
    uVar8 = InterlockedDecrement(local_60 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*local_60 + 0xc))();
      }
      FUN_0056f130();
    }
    local_60 = (int *)0x0;
  }
  local_68 = 1;
  local_50 = 3;
  piVar7 = param_1 + 0x17;
  do {
    param_2 = piVar7;
    iVar9 = (int)(8 / (ulonglong)local_68);
    uVar8 = iVar9 + 1;
    pfVar15 = (float *)(iVar9 + 3 + uVar8);
    iVar9 = (int)pfVar15 * 0x3f;
    local_40 = iVar9;
    local_3c = pfVar15;
    piVar7 = FUN_00571db0();
    iVar10 = FUN_0056e300((int)pfVar15 * 0x7e,0x10,0,0,piVar7);
    iVar11 = 0;
    uStack_5c = 0;
    do {
      uVar16 = 0;
      if (uVar8 != 0) {
        iStack_48 = uStack_5c * 9;
        iStack_44 = uStack_5c * 9 + 9;
        do {
          sVar4 = (short)local_68 * (short)uVar16;
          *(short *)(iVar10 + iVar11 * 2) = (short)iStack_48 + sVar4;
          *(short *)(iVar10 + (iVar11 + 1) * 2) = (short)iStack_44 + sVar4;
          uVar16 = uVar16 + 1;
          iVar11 = iVar11 + 2;
          iVar9 = local_40;
        } while (uVar16 < uVar8);
      }
      *(undefined2 *)(iVar10 + iVar11 * 2) = *(undefined2 *)(iVar10 + -2 + iVar11 * 2);
      sVar4 = (short)uStack_5c;
      uStack_5c = uStack_5c + 1;
      *(short *)(iVar10 + (iVar11 + 1) * 2) = sVar4 * 9 + 9;
      iVar11 = iVar11 + 2;
    } while (uStack_5c < 0x3f);
    piStack_30 = (int *)0x0;
    iStack_34 = iVar10;
    piVar7 = FUN_0060c9f0(&iStack_58,&iStack_34,iVar9);
    iVar9 = *piVar7;
    if (iVar9 != *param_2) {
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 8 + iVar9));
      }
      iVar9 = *param_2;
      *param_2 = *piVar7;
      if (iVar9 != 0) {
        piVar7 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
        puVar1 = (uint *)(piVar7 + 1);
        uVar8 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          LVar12 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar12 - 0x4000U & 0x7ffffff) == 0) {
            uVar8 = *puVar1;
            pcVar3 = *(code **)(*piVar7 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar8 >> 0x1f) & 1);
          }
        }
      }
    }
    if (iStack_58 != 0) {
      piVar7 = (int *)(*(int *)(*(int *)(iStack_58 + 4) + 4) + 4 + iStack_58);
      puVar1 = (uint *)(piVar7 + 1);
      uVar8 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        LVar12 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar12 - 0x4000U & 0x7ffffff) == 0) {
          uVar8 = *puVar1;
          pcVar3 = *(code **)(*piVar7 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar3)(~(uVar8 >> 0x1f) & 1);
        }
      }
      iStack_58 = 0;
    }
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 4))(iStack_34);
    }
    param_2[1] = (int)local_3c;
    uVar8 = (uint)(0x40 / (ulonglong)local_68);
    param_2[2] = uVar8;
    if (0x3f < uVar8) {
      param_2[2] = 0x3f;
    }
    fVar5 = (float)(int)local_68;
    if ((int)local_68 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    bVar17 = DAT_007a0b9c != 0;
    param_2[3] = (int)fVar5;
    if (bVar17) {
      EnterCriticalSection(DAT_007abfa0);
    }
    uStack_28 = (uint)bVar17;
    if (iVar10 != 0) {
      bVar17 = DAT_007a0b9c != 0;
      if (bVar17) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar13 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar13,(int *)&piStack_54,iVar10);
      if (bVar17) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_54 + 0x30))(iVar10);
      piStack_54 = (int *)0x0;
      FUN_00574ba0();
    }
    if (uStack_28 != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    piVar7 = param_2 + 4;
    local_50 = local_50 + -1;
    local_68 = local_68 * 2;
  } while (local_50 != 0);
  param_1[0x24] = 0x240;
  piVar14 = (int *)FUN_0060d8c0(0x240,(int *)0x24);
  iVar9 = *piVar14;
  if (iVar9 != param_1[0x23]) {
    if (iVar9 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 8 + iVar9));
    }
    iVar9 = param_1[0x23];
    param_1[0x23] = *piVar14;
    if (iVar9 != 0) {
      piVar14 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
      uVar8 = InterlockedDecrement(piVar14 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar14 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (piVar7 != (int *)0x0) {
    piVar7 = (int *)(*(int *)(param_2[5] + 4) + 4 + (int)piVar7);
    uVar8 = InterlockedDecrement(piVar7 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0056e500(param_1[0x24] * 0x24);
  pfVar15 = local_3c;
  if (piStack_38 != (int *)0x0) {
    pfVar15 = (float *)(**(code **)(*piStack_38 + 8))(local_3c);
  }
  FUN_006a42a0(param_3,pfVar15);
  FUN_0056e550();
  FUN_0056e7d0();
  if (iStack_14 == 0) {
    FUN_0056e9a0(0x30);
    iVar9 = iStack_4 + 8 + iStack_8;
    *(undefined4 *)(iStack_8 + 0x100030) = 1;
  }
  else {
    iVar9 = iStack_4 + 0x80020 + iStack_8;
  }
  iStack_4 = iStack_4 + 0x30;
  piVar7 = param_3;
  if (iVar9 != 0) {
    piVar7 = (int *)param_1[0x23];
    if (piVar7 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(piVar7[1] + 4) + 8 + (int)piVar7));
    }
    bVar6 = true;
    param_3 = piVar7;
    FUN_006a3a40(param_1[0x24] * 0x24,(int *)&param_3);
  }
  if ((bVar6) && (piVar7 != (int *)0x0)) {
    piVar7 = (int *)(*(int *)(piVar7[1] + 4) + 4 + (int)piVar7);
    uVar8 = InterlockedDecrement(piVar7 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0056e870();
  pfVar15 = local_3c;
  if (piStack_38 != (int *)0x0) {
    (**(code **)(*piStack_38 + 0xc))(local_3c);
    (**(code **)(*piStack_38 + 4))(pfVar15);
  }
  return param_1;
}

