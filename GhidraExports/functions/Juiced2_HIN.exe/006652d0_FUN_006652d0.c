// FUN_006652d0 at 006652d0

void FUN_006652d0(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  byte *pbVar1;
  float *pfVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  undefined4 *unaff_EBX;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  float fVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint uStack_c4;
  uint *puStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined **ppuStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  
  (**(code **)(*(int *)*param_2 + 0x14))();
  if (iStack_94 != 2) {
    (**(code **)(*(int *)*param_2 + 0x14))();
  }
  if (*param_3 == 0) {
    uStack_b8 = 0x3f800000;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    FUN_0066d6c0();
  }
  else {
    ppuStack_a0 = jet::Physics::public_interface::ISurfaceLoader::vftable;
    iStack_98 = 0;
    uStack_9c = 0;
    FUN_005723d0((int *)&stack0xffffff38);
    FUN_00671a00(&iStack_98);
    if (unaff_EBX != (undefined4 *)0x0) {
      FUN_0056f130();
    }
    iVar7 = FUN_00637a30(param_3,&ppuStack_a0,(int *)&stack0xffffff38);
    if (iVar7 != 0) {
      (**(code **)*unaff_EBX)();
      FUN_0056f0d0();
    }
    FUN_00664c60();
  }
  FUN_004320d2();
  FUN_0066d650();
  (**(code **)(*(int *)*param_2 + 0x14))();
  uVar10 = *(uint *)(param_1 + 0x34);
  if (uVar10 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    piVar8 = FUN_00571db0();
    lVar4 = (ulonglong)uVar10 * 0x10;
    uVar9 = FUN_0056e300(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4,0x10,0,0,piVar8
                        );
    *(undefined4 *)(param_1 + 0x38) = uVar9;
    (**(code **)(*(int *)*param_2 + 0x14))();
  }
  FUN_004320d2();
  puVar22 = (uint *)(param_1 + 0x3c);
  puVar21 = puVar22;
  (**(code **)(*(int *)*param_2 + 0x14))();
  uVar10 = *puVar22;
  if (uVar10 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    piVar8 = FUN_00571db0();
    lVar4 = (ulonglong)uVar10 * 0x20;
    uVar9 = FUN_0056e300(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4,0x10,0,0,piVar8
                        );
    *(undefined4 *)(param_1 + 0x40) = uVar9;
    (**(code **)(*(int *)*param_2 + 0x14))();
    piVar8 = FUN_00571db0();
    uVar9 = FUN_0056e300(*puVar22,0x10,0,0,piVar8);
    *(undefined4 *)(param_1 + 0x44) = uVar9;
    (**(code **)(*(int *)*param_2 + 0x14))(uVar9,*puVar22);
    uVar10 = 0;
    if (*puVar22 != 0) {
      do {
        pbVar1 = (byte *)(*(int *)(param_1 + 0x44) + uVar10);
        *pbVar1 = *pbVar1 & 0x7f;
        uVar10 = uVar10 + 1;
      } while (uVar10 < *puVar22);
    }
    if ((*puVar22 - 1 & 3) != 3) {
      (**(code **)(*(int *)*param_2 + 0x14))();
    }
  }
  FUN_004320d2();
  uVar10 = 4;
  puVar22 = (uint *)(param_1 + 0x48);
  puVar18 = puVar22;
  (**(code **)(*(int *)*param_2 + 0x14))();
  if (*puVar22 == 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  else {
    piVar8 = FUN_00571db0();
    uVar9 = FUN_0056e300(-(uint)((int)((ulonglong)*puVar22 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)*puVar22 * 0x10),0x10,0,0,piVar8);
    *(undefined4 *)(param_1 + 0x4c) = uVar9;
    (**(code **)(*(int *)*param_2 + 0x14))(uVar9,*puVar22 << 4);
    piVar8 = FUN_00571db0();
    uVar9 = FUN_0056e300(*puVar22,0x10,0,0,piVar8);
    *(undefined4 *)(param_1 + 0x50) = uVar9;
    (**(code **)(*(int *)*param_2 + 0x14))(uVar9,*puVar22);
    uVar10 = 0;
    if (*puVar22 != 0) {
      do {
        pbVar1 = (byte *)(*(int *)(param_1 + 0x50) + uVar10);
        *pbVar1 = *pbVar1 & 0x7f;
        uVar10 = uVar10 + 1;
      } while (uVar10 < *puVar22);
    }
    iVar7 = 3 - (*puVar22 - 1 & 3);
    if (iVar7 != 0) {
      (**(code **)(*(int *)*param_2 + 0x14))(&stack0xffffff18,iVar7);
    }
    uVar20 = *puVar22;
    piVar8 = FUN_00571db0();
    uVar10 = FUN_0056e300(-(uint)((int)((ulonglong)uVar20 * 0x30 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar20 * 0x30),0x10,0,0,piVar8);
    if (uVar10 == 0) {
      uVar10 = 0;
    }
    else {
      iVar7 = uVar20 - 1;
      if (-1 < iVar7) {
        puVar15 = (undefined4 *)(uVar10 + 0x14);
        do {
          puVar15[5] = 0x3f800000;
          *puVar15 = 0x3f800000;
          puVar15[-5] = 0x3f800000;
          puVar15[3] = 0;
          puVar15[-1] = 0;
          puVar15[4] = 0;
          puVar15[-4] = 0;
          puVar15[1] = 0;
          puVar15[-3] = 0;
          puVar15[6] = 0;
          puVar15[2] = 0;
          puVar15[-2] = 0;
          puVar15 = puVar15 + 0xc;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
    }
    *(uint *)(param_1 + 0x58) = uVar10;
    (**(code **)(*(int *)*param_2 + 0x14))(uVar10,*puVar22 * 0x30);
    uVar20 = *puVar22;
    piVar8 = FUN_00571db0();
    uVar9 = FUN_0056e300(-(uint)((int)((ulonglong)uVar20 * 0x20 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar20 * 0x20),0x10,0,0,piVar8);
    *(undefined4 *)(param_1 + 0x54) = uVar9;
    (**(code **)(*(int *)*param_2 + 0x14))(uVar9,*puVar22 << 5);
  }
  FUN_004320d2();
  (**(code **)(*(int *)*param_2 + 0x14))((uint *)(param_1 + 100),4);
  uVar20 = *(uint *)(param_1 + 100);
  if (uVar20 == 0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  else {
    piVar8 = FUN_00571db0();
    iVar7 = FUN_0056e300(-(uint)((int)((ulonglong)uVar20 * 0xbc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar20 * 0xbc),0x10,0,0,piVar8);
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar14 = uVar20 - 1;
      if (-1 < iVar14) {
        puVar15 = (undefined4 *)(iVar7 + 0x14);
        do {
          puVar15[5] = 0x3f800000;
          *puVar15 = 0x3f800000;
          puVar15[-5] = 0x3f800000;
          puVar15[3] = 0;
          puVar15[-1] = 0;
          puVar15[4] = 0;
          puVar15[-4] = 0;
          puVar15[1] = 0;
          puVar15[-3] = 0;
          puVar15[6] = 0;
          puVar15[2] = 0;
          puVar15[-2] = 0;
          FUN_00401110(0x10,5,&LAB_00457dba);
          puVar15 = puVar15 + 0x2f;
          iVar14 = iVar14 + -1;
        } while (-1 < iVar14);
      }
    }
    *(int *)(param_1 + 0x68) = iVar7;
    uVar20 = 0;
    if (*(int *)(param_1 + 100) != 0) {
      iVar7 = 0;
      do {
        (**(code **)(*(int *)*param_2 + 0x14))(iVar7 + 0x30 + *(int *)(param_1 + 0x68),0x50);
        (**(code **)(*(int *)*param_2 + 0x14))(iVar7 + 0x80 + *(int *)(param_1 + 0x68),0x18);
        (**(code **)(*(int *)*param_2 + 0x14))(*(int *)(param_1 + 0x68) + iVar7,0x30);
        (**(code **)(*(int *)*param_2 + 0x14))(iVar7 + 0x98 + *(int *)(param_1 + 0x68),0x20);
        (**(code **)(*(int *)*param_2 + 0x14))(iVar7 + 0xb8 + *(int *)(param_1 + 0x68),1);
        pbVar1 = (byte *)(iVar7 + 0xb8 + *(int *)(param_1 + 0x68));
        *pbVar1 = *pbVar1 & 0x7f;
        uVar20 = uVar20 + 1;
        iVar7 = iVar7 + 0xbc;
      } while (uVar20 < *(uint *)(param_1 + 100));
    }
    puVar22 = (uint *)(param_1 + 0x6c);
    (**(code **)(*(int *)*param_2 + 0x14))(puVar22,4);
    if (*puVar22 == 0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    else {
      piVar8 = FUN_00571db0();
      uVar9 = FUN_0056e300(-(uint)((int)((ulonglong)*puVar22 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)*puVar22 * 4),0x10,0,0,piVar8);
      *(undefined4 *)(param_1 + 0x70) = uVar9;
      (**(code **)(*(int *)*param_2 + 0x14))(uVar9,*puVar22 * 4);
    }
    puVar21 = (uint *)0x0;
    if (*(int *)(param_1 + 100) != 0) {
      iVar7 = 0;
      do {
        pfVar2 = (float *)(iVar7 + 0x30 + *(int *)(param_1 + 0x68));
        pfVar12 = pfVar2 + 3;
        iVar14 = 5;
        do {
          *pfVar12 = -3.4028235e+38;
          pfVar12 = pfVar12 + 4;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
        puVar22 = (uint *)(iVar7 + 0x80 + *(int *)(param_1 + 0x68));
        uVar20 = *puVar22;
        iVar3 = *(int *)(param_1 + 0x38);
        iVar14 = *(int *)(param_1 + 0x70) + puVar22[1] * 4;
        uVar13 = 0;
        if (uVar20 != 0) {
          do {
            iVar11 = *(int *)(iVar14 + uVar13 * 4) * 0x10;
            pfVar12 = (float *)(iVar11 + iVar3);
            fVar17 = *(float *)(iVar11 + 8 + iVar3) * pfVar2[2] + pfVar12[1] * pfVar2[1] +
                     *pfVar12 * *pfVar2;
            if (pfVar2[3] <= fVar17 && fVar17 != pfVar2[3]) {
              pfVar2[3] = fVar17;
            }
            iVar11 = *(int *)(iVar14 + uVar13 * 4) * 0x10;
            pfVar12 = (float *)(iVar11 + iVar3);
            fVar17 = *(float *)(iVar11 + 8 + iVar3) * pfVar2[6] + pfVar12[1] * pfVar2[5] +
                     *pfVar12 * pfVar2[4];
            if (pfVar2[7] <= fVar17 && fVar17 != pfVar2[7]) {
              pfVar2[7] = fVar17;
            }
            iVar11 = *(int *)(iVar14 + uVar13 * 4) * 0x10;
            pfVar12 = (float *)(iVar11 + iVar3);
            fVar17 = *(float *)(iVar11 + 8 + iVar3) * pfVar2[10] + pfVar12[1] * pfVar2[9] +
                     *pfVar12 * pfVar2[8];
            if (pfVar2[0xb] <= fVar17 && fVar17 != pfVar2[0xb]) {
              pfVar2[0xb] = fVar17;
            }
            iVar11 = *(int *)(iVar14 + uVar13 * 4) * 0x10;
            pfVar12 = (float *)(iVar11 + iVar3);
            fVar17 = *(float *)(iVar11 + 8 + iVar3) * pfVar2[0xe] + pfVar12[1] * pfVar2[0xd] +
                     *pfVar12 * pfVar2[0xc];
            if (pfVar2[0xf] <= fVar17 && fVar17 != pfVar2[0xf]) {
              pfVar2[0xf] = fVar17;
            }
            iVar11 = *(int *)(iVar14 + uVar13 * 4) * 0x10;
            pfVar12 = (float *)(iVar11 + iVar3);
            fVar17 = *(float *)(iVar11 + 8 + iVar3) * pfVar2[0x12] + pfVar12[1] * pfVar2[0x11] +
                     *pfVar12 * pfVar2[0x10];
            if (pfVar2[0x13] <= fVar17 && fVar17 != pfVar2[0x13]) {
              pfVar2[0x13] = fVar17;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar20);
        }
        puVar21 = (uint *)((int)puVar21 + 1);
        iVar7 = iVar7 + 0xbc;
      } while (puVar21 < *(uint **)(param_1 + 100));
    }
  }
  FUN_004320d2();
  (**(code **)(*(int *)*param_2 + 0x14))((uint *)(param_1 + 0x5c),4);
  uVar20 = *(uint *)(param_1 + 0x5c);
  if (uVar20 == 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  else {
    piVar8 = FUN_00571db0();
    iVar7 = FUN_0056e300(-(uint)((int)((ulonglong)uVar20 * 0xb0 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar20 * 0xb0),0x10,0,0,piVar8);
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar14 = uVar20 - 1;
      if (-1 < iVar14) {
        puVar15 = (undefined4 *)(iVar7 + 0x14);
        do {
          puVar15[5] = 0x3f800000;
          *puVar15 = 0x3f800000;
          puVar15[-5] = 0x3f800000;
          puVar15[3] = 0;
          puVar15[-1] = 0;
          puVar15[4] = 0;
          puVar15[-4] = 0;
          puVar15[1] = 0;
          puVar15[-3] = 0;
          puVar15[6] = 0;
          puVar15[2] = 0;
          puVar15[-2] = 0;
          puVar15 = puVar15 + 0x2c;
          iVar14 = iVar14 + -1;
        } while (-1 < iVar14);
      }
    }
    *(int *)(param_1 + 0x60) = iVar7;
    puVar18 = (uint *)0x0;
    if (*(int *)(param_1 + 0x5c) != 0) {
      iVar7 = 0;
      do {
        (**(code **)(*(int *)*param_2 + 0x14))(iVar7 + 0x50 + *(int *)(param_1 + 0x60),0x4c);
        (**(code **)(*(int *)*param_2 + 0x14))(*(int *)(param_1 + 0x60) + iVar7,0x30);
        (**(code **)(*(int *)*param_2 + 0x14))(iVar7 + 0x30 + *(int *)(param_1 + 0x60),0x20);
        (**(code **)(*(int *)*param_2 + 0x14))(iVar7 + 0x9c + *(int *)(param_1 + 0x60),1);
        pbVar1 = (byte *)(iVar7 + 0x9c + *(int *)(param_1 + 0x60));
        *pbVar1 = *pbVar1 & 0x7f;
        *(undefined4 *)(iVar7 + 0xa0 + *(int *)(param_1 + 0x60)) = 0;
        *(undefined4 *)(iVar7 + 0xa4 + *(int *)(param_1 + 0x60)) = 0;
        *(undefined4 *)(iVar7 + 0xa8 + *(int *)(param_1 + 0x60)) = 0;
        *(undefined4 *)(iVar7 + 0xac + *(int *)(param_1 + 0x60)) = 0;
        puVar18 = (uint *)((int)puVar18 + 1);
        iVar7 = iVar7 + 0xb0;
      } while (puVar18 < *(uint **)(param_1 + 0x5c));
    }
  }
  FUN_004320d2();
  piVar8 = FUN_00571db0();
  iVar7 = FUN_0056e300(0x70,0x10,0,0,piVar8);
  if (iVar7 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_0066d890(param_2);
  }
  *(undefined4 *)(param_1 + 0x74) = uVar9;
  puVar23 = (uint *)0x0;
  puVar22 = (uint *)0x0;
  iVar7 = 0;
  FUN_005935f0(8);
  puVar16 = puVar23;
  puVar24 = puVar23;
  if (*param_4 != 0) {
    while( true ) {
      puVar19 = puVar18;
      puVar23 = puVar16;
      iVar14 = (**(code **)(*(int *)*param_4 + 0x1c))(&uStack_b8,0x80,0xd);
      (**(code **)(*(int *)*param_4 + 0x24))(1);
      if ((iVar14 == 0) || ((char)uStack_b8 == '\0')) break;
      *(undefined1 *)((int)&uStack_b8 + iVar14) = 0;
      iVar14 = FID_conflict__sscanf
                         ((char *)&uStack_b8,"%d %d %d",&stack0xffffff10,&stack0xffffff14,
                          &stack0xffffff18);
      puVar16 = puVar23;
      puVar18 = puVar19;
      if (iVar14 == 3) {
        uStack_c4 = uVar10;
        if (uVar10 < 2) {
          uStack_c4 = 1;
        }
        puStack_c0 = puVar21;
        if (puVar21 < (uint *)0x2) {
          puStack_c0 = (uint *)0x1;
        }
        if (puVar23 == puVar22 + iVar7 * 3) {
          uVar20 = ((uint)(iVar7 * 3) >> 1) + 1;
          if (iVar7 == 0) {
            uVar20 = 1;
          }
          puVar23 = puVar24;
          FUN_005935f0(uVar20);
        }
        puVar16 = puVar23 + 3;
        puVar24 = puVar16;
        if (puVar23 != (uint *)0x0) {
          *(ulonglong *)puVar23 = CONCAT44(uStack_c4,puVar19);
          puVar23[2] = (uint)puStack_c0;
        }
      }
    }
  }
  puVar18 = puVar22;
  for (iVar7 = ((int)puVar23 - (int)puVar22) / 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    if (*puVar22 < *(uint *)(param_1 + 0x5c)) {
      FUN_00664ee0((void *)puVar22[1],puVar22[1],puVar22[2]);
    }
    puVar22 = puVar22 + 3;
  }
  FUN_00666540();
  if (puVar18 == (uint *)0x0) {
    return;
  }
  if (DAT_007a0b9c == 0) {
    bVar6 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar6 = true;
    if (DAT_007a0b9c != 0) {
      EnterCriticalSection(DAT_007abfa0);
      bVar5 = true;
      goto LAB_00665e92;
    }
  }
  bVar5 = false;
LAB_00665e92:
  puVar15 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar15,(int *)&stack0xffffff18,(int)puVar18);
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*puVar21 + 0x30))(puVar18);
  FUN_00574ba0();
  if (bVar6) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return;
}

