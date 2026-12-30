// FUN_006161e0 at 006161e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006161e0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *unaff_EBX;
  float unaff_ESI;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int *in_stack_00000018;
  int *piVar15;
  int *piVar16;
  char *pcVar17;
  undefined1 *puVar18;
  int iStack_e8;
  char *pcStack_e4;
  int iVar19;
  char *pcVar20;
  undefined1 *puVar21;
  int **ppiVar22;
  char cVar23;
  float *pfVar24;
  int iStack_98;
  undefined1 auStack_8c [5];
  byte bStack_87;
  float fStack_80;
  float local_7c;
  float fStack_78;
  float fStack_74;
  int *piStack_70;
  int *piStack_6c;
  float fStack_68;
  int *apiStack_64 [3];
  int *piStack_58;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  int *piStack_28;
  int *piStack_20;
  float fStack_18;
  int *piStack_10;
  int *piStack_8;
  int iStack_4;
  
  if (((DAT_0076bac8 != 0) && (DAT_00781088 == 0)) && (DAT_007a0c84 == 0)) {
    iVar19 = **(int **)(param_1 + 100);
    (**(code **)(**(int **)(param_1 + 4) + 4))();
    (**(code **)(iVar19 + 0x2c))();
    if (local_7c != 0.0) {
      piVar3 = (int *)(*(int *)(*(int *)((int)local_7c + 8) + 4) + 8 + (int)local_7c);
      uVar2 = InterlockedDecrement(piVar3 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    pcStack_e4 = (char *)0x6162bc;
    FUN_00615910(*(int **)(param_1 + 100),0.0,0.0,1.0,1.0,0,0,0x3f800000,0x3f800000,0x200,0x200,
                 0xffffffff);
    DAT_00781088 = 1;
    FUN_00619540();
  }
  if (DAT_00781050 < DAT_007698c0) {
    if (DAT_00781054 < DAT_007698c0) {
      uVar2 = (uint)(DAT_00781050 < DAT_00781054);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  if ((float)(&DAT_00781048)[uVar2] * 100.0 < 20.0) {
    return;
  }
  FUN_00573260(DAT_00781050,0x780ff0);
  if ((*(byte *)(*in_stack_00000018 + 0x2c) & 1) == 0) {
    return;
  }
  piVar3 = (int *)FUN_0057c8d0();
  piStack_28 = *(int **)(*piVar3 + 0x44);
  FUN_0059f710();
  piVar3 = (int *)FUN_0057c8d0();
  *(undefined4 *)(*piVar3 + 0x44) = 0;
  FUN_0059f710();
  if (*(int *)(DAT_007af28c + 0x44) == 6) {
    *(undefined4 *)(DAT_007af28c + 0x44) = 0;
    FUN_005da930();
  }
  piVar3 = (int *)FUN_006160c0(in_stack_00000018);
  piVar3 = (int *)*piVar3;
  piStack_6c = piVar3;
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar3[1] + 4) + 8 + (int)piVar3));
  }
  piVar15 = *(int **)(param_1 + 0x48);
  iVar19 = *piVar15;
  pfVar24 = &fStack_2c;
  (**(code **)(*piVar3 + 4))();
  cVar23 = '\0';
  (**(code **)(*piVar15 + 0x10))();
  (**(code **)(iVar19 + 0x2c))();
  if (iStack_3c != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iStack_3c + 8) + 4) + 8 + iStack_3c);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar3 = *(int **)(param_1 + 0x7c);
  iVar19 = *piVar3;
  ppiVar22 = apiStack_64;
  (**(code **)(**(int **)(param_1 + 0x34) + 4))();
  iVar4 = (**(code **)(*piVar3 + 0x10))();
  (**(code **)(iVar19 + 0x2c))();
  if (fStack_74 != 0.0) {
    piVar3 = (int *)(*(int *)(*(int *)((int)fStack_74 + 8) + 4) + 8 + (int)fStack_74);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((cVar23 != '\0') && (((byte)*(undefined4 *)(*piStack_8 + 0x2c) & 0x21) != 0x21)) {
    FUN_0057c8d0();
    FUN_006194a0();
    FUN_0059f710();
    iVar19 = *piStack_8;
    if ((*(byte *)(iVar19 + 0x2c) & 0x80) != 0) {
      DAT_007d4970 = 0.2;
    }
    unaff_ESI = (1.0 - DAT_007d4970) * fStack_18 + DAT_007d4970 * (float)piStack_10;
    fVar13 = *(float *)(*(int *)(iVar19 + 0x24) + 0x204);
    if (fVar13 != 0.0) {
      (**(code **)(**(int **)(iVar19 + 0x24) + 0x14))();
      if (0.0 < *(float *)(iStack_4 + 0x94) * fStack_2c + *(float *)(iStack_4 + 0x90) * fStack_30 +
                *(float *)(iStack_4 + 0x98) * (float)piStack_28 + *(float *)(iStack_4 + 0x9c)) {
        fVar13 = ((*(float *)(iStack_4 + 0x74) * fStack_2c +
                   *(float *)(iStack_4 + 0x78) * (float)piStack_28 +
                   *(float *)(iStack_4 + 0x70) * fStack_30 + *(float *)(iStack_4 + 0x7c)) -
                 *(float *)(iStack_4 + 0x30) * fVar13) * 0.5 + 0.5;
        if (0.0 <= fVar13) {
          if (1.0 < fVar13) {
            fVar13 = 1.0;
          }
        }
        else {
          fVar13 = 0.0;
        }
        unaff_ESI = (1.0 - fVar13) * fStack_18 + fVar13 * (float)piStack_10;
      }
    }
    iVar19 = **(int **)(param_1 + 0x60);
    pcVar20 = "minLum";
    (**(code **)(**(int **)(param_1 + 0x60) + 0x10))();
    (**(code **)(iVar19 + 0x1c))();
    iVar19 = **(int **)(param_1 + 0x60);
    pcStack_e4 = "maxLum";
    iStack_e8 = 0x6167e9;
    iStack_e8 = (**(code **)(**(int **)(param_1 + 0x60) + 0x10))();
    (**(code **)(iVar19 + 0x1c))();
    FUN_00615910(*(int **)(param_1 + 0x60),0.0,0.0,1.0,1.0,ppiVar22,pfVar24,pcVar20,iVar4,0x80,0x80,
                 0xffffffff);
    puVar8 = (undefined4 *)(param_1 + 8);
    fVar13 = 1.4013e-45;
    do {
      fVar14 = (float)((int)fVar13 + 1);
      if ((uint)fVar14 < 8) {
        FUN_006194a0();
      }
      else {
        FUN_0057c8d0();
        FUN_006194a0();
        FUN_0059f710();
      }
      iVar19 = **(int **)(param_1 + 100);
      (**(code **)(*(int *)*puVar8 + 4))();
      (**(code **)(iVar19 + 0x2c))();
      if (ppiVar22 != (int **)0x0) {
        piVar3 = (int *)(ppiVar22[2][1] + 8 + (int)ppiVar22);
        uVar2 = InterlockedDecrement(piVar3 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      ppiVar22 = (int **)0x0;
      uVar2 = 0x80 >> (SUB41(fVar13,0) & 0x1f);
      fVar13 = fVar14;
      FUN_00615910(*(int **)(param_1 + 100),0.0,0.0,1.0,1.0,0,0,0x3f800000,0x3f800000,uVar2,uVar2,
                   0xffffffff);
      puVar8 = puVar8 + 1;
    } while ((uint)fVar13 < 8);
    (**(code **)(*unaff_EBX + 0x18))();
    if ((float)bStack_87 * 0.003921569 <= 0.0) {
      fVar14 = 1.0;
    }
    else {
      fVar14 = *(float *)(*piStack_20 + 0x30) / ((float)bStack_87 * 0.003921569);
    }
    iVar19 = *piStack_20;
    fVar12 = *(float *)(iVar19 + 0xbc);
    iStack_98 = 0x7f800000;
    if ((fVar12 <= -INFINITY) || (INFINITY <= fVar12)) {
      *(float *)(iVar19 + 0xbc) = fVar14;
    }
    else {
      if (fVar12 < fVar12 * fVar14) {
        fVar13 = *(float *)(iVar19 + 0x50) * fVar13;
      }
      *(float *)(iVar19 + 0xbc) = (1.0 - fVar13) * fVar12 + fVar12 * fVar14 * fVar13;
    }
    fVar12 = *(float *)(iVar19 + 0x30) * 2.0;
    fVar14 = fVar12 - *(float *)(iVar19 + 0x4c);
    fVar12 = *(float *)(iVar19 + 0x48) + fVar12;
    fVar13 = *(float *)(iVar19 + 0xbc);
    if ((fVar14 <= fVar13) && (fVar14 = fVar13, fVar12 < fVar13)) {
      fVar14 = fVar12;
    }
    *(float *)(iVar19 + 0xbc) = fVar14;
  }
  puVar21 = &stack0xffffff50;
  (**(code **)**(undefined4 **)(param_1 + 4))();
  iVar19 = *(int *)(*piStack_10 + 0x5c);
  iVar1 = **(int **)(param_1 + 0x84);
  pcStack_e4 = (char *)0x616ab9;
  pcStack_e4 = (char *)(**(code **)(**(int **)(param_1 + 0x84) + 0x10))();
  iStack_e8 = 0x616ac4;
  (**(code **)(iVar1 + 0x1c))();
  iStack_e8 = *(int *)(*piStack_10 + 0x60);
  iVar1 = **(int **)(param_1 + 0x84);
  iVar5 = (**(code **)(**(int **)(param_1 + 0x84) + 0x10))();
  (**(code **)(iVar1 + 0x1c))();
  FUN_0057c8d0();
  FUN_006194a0();
  FUN_0059f710();
  FUN_00615910(*(int **)(param_1 + 0x84),0.0,0.0,1.0,1.0,uStack_38,uStack_34,fStack_30,fStack_2c,
               0x200,0x200,0xffffffff);
  if ((DAT_007b3710 != (int *)0x0) &&
     ((**(code **)(*DAT_007b3710 + 0x24))(), DAT_007b3710 != (int *)0x0)) {
    DAT_007b3710 = (int *)0x0;
    FUN_0056cd30();
  }
  iVar1 = **(int **)(param_1 + 0x50);
  fVar13 = *(float *)(*piStack_28 + 100) * 0.001953125;
  pcVar20 = "blurScale";
  iVar6 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))();
  (**(code **)(iVar1 + 0x1c))();
  iVar1 = **(int **)(param_1 + 0x50);
  (**(code **)(**(int **)(param_1 + 0x28) + 4))();
  (**(code **)(iVar1 + 0x2c))();
  if (iStack_98 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iStack_98 + 8) + 4) + 8 + iStack_98);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0057c8d0();
  FUN_006194a0();
  FUN_0059f710();
  FUN_00615910(*(int **)(param_1 + 0x50),0.0,0.0,1.0,1.0,0,0,0x3f800000,0x3f800000,0x200,0x200,0);
  if ((DAT_007b3710 != (int *)0x0) &&
     ((**(code **)(*DAT_007b3710 + 0x24))(), DAT_007b3710 != (int *)0x0)) {
    DAT_007b3710 = (int *)0x0;
    FUN_0056cd30();
  }
  iVar1 = **(int **)(param_1 + 0x50);
  puVar18 = auStack_8c;
  iVar7 = (**(code **)(**(int **)(param_1 + 0x2c) + 4))();
  (**(code **)(iVar1 + 0x2c))();
  if (iStack_98 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iStack_98 + 8) + 4) + 8 + iStack_98);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0057c8d0();
  FUN_006194a0();
  FUN_0059f710();
  FUN_00615910(*(int **)(param_1 + 0x50),0.0,0.0,1.0,1.0,0,0,0x3f800000,0x3f800000,0x200,0x200,1);
  FUN_0057c8d0();
  FUN_006194a0();
  FUN_0059f710();
  iVar1 = **(int **)(param_1 + 0x58);
  piVar3 = &iStack_e8;
  puVar8 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x28) + 4))();
  (**(code **)(iVar1 + 0x2c))(*(undefined4 *)(param_1 + 0x5c));
  if (fVar13 != 0.0) {
    piVar15 = (int *)(*(int *)(*(int *)((int)fVar13 + 8) + 4) + 8 + (int)fVar13);
    uVar2 = InterlockedDecrement(piVar15 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar15 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar1 = **(int **)(param_1 + 0x58);
  uVar9 = (**(code **)(**(int **)(param_1 + 0x58) + 0x10))
                    ("MultipleToAdd",*(undefined4 *)(*piStack_58 + 0x68));
  (**(code **)(iVar1 + 0x1c))(uVar9);
  if (*(float *)(*piStack_58 + 0x68) != 0.0) {
    FUN_00615910(*(int **)(param_1 + 0x58),fStack_74,(float)piStack_70,(float)piStack_6c,fStack_68,0
                 ,0,0x3f800000,0x3f800000,(int)puVar18,iVar7,0xffffffff);
  }
  if (DAT_0078106c != 0) {
    if (((*(byte *)(*piStack_58 + 0x2c) & 0x80) != 0) &&
       (fVar13 = *(float *)(*piStack_58 + 0x70), 0.0 < fVar13)) {
      iVar1 = **(int **)(param_1 + 0x8c);
      uVar9 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))("blurAlphaValue",fVar13);
      (**(code **)(iVar1 + 0x1c))(uVar9);
      FUN_0057c8d0();
      FUN_006194a0();
      FUN_0059f710();
      iVar1 = **(int **)(param_1 + 0x8c);
      uVar9 = (**(code **)(**(int **)(param_1 + 0x30) + 4))(&stack0xfffffef8);
      (**(code **)(iVar1 + 0x2c))(*(undefined4 *)(param_1 + 0x90),uVar9);
      if (iVar6 != 0) {
        piVar15 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
        uVar2 = InterlockedDecrement(piVar15 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar15 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      FUN_00615910(*(int **)(param_1 + 0x8c),fStack_74,(float)piStack_70,(float)piStack_6c,fStack_68
                   ,0,0,0x3f800000,0x3f800000,(int)puVar18,iVar7,0xffffffff);
    }
    iVar1 = *piStack_58;
    fVar13 = *(float *)(iVar1 + 0xa4);
    fVar11 = FUN_0040d196(*(float *)(iVar1 + 0xe0) * *(float *)(iVar1 + 0xe0) +
                          *(float *)(iVar1 + 0xdc) * *(float *)(iVar1 + 0xdc) +
                          *(float *)(iVar1 + 0xd8) * *(float *)(iVar1 + 0xd8));
    if ((float10)DAT_007695c8 < fVar11) {
      FUN_00619540();
      fVar14 = fStack_68;
      if ((*(byte *)(*piStack_58 + 0x2c) & 0x40) != 0) {
        fVar14 = (fStack_68 - (float)piStack_70) * 0.75 + (float)piStack_70;
      }
      iVar1 = **(int **)(param_1 + 0x98);
      fVar13 = fVar13 * -0.01;
      pcVar17 = "blurScaleMid";
      uVar9 = (**(code **)(**(int **)(param_1 + 0x98) + 0x10))();
      (**(code **)(iVar1 + 0x1c))(uVar9);
      iVar1 = **(int **)(param_1 + 0x98);
      uVar10 = (**(code **)(**(int **)(param_1 + 0x98) + 0x10))
                         ("blurScaleOut",(float)pcVar20 * -0.01);
      (**(code **)(iVar1 + 0x1c))(uVar10);
      if ((*(byte *)(*piStack_58 + 0x2c) & 0x80) != 0) {
        DAT_007695c8 = 350.0;
        DAT_007695cc = 1100.0;
      }
      FUN_0057c8d0();
      FUN_006194a0();
      FUN_0059f710();
      iVar1 = **(int **)(param_1 + 100);
      uVar10 = (**(code **)(**(int **)pcVar17 + 4))(&stack0xffffff30);
      (**(code **)(iVar1 + 0x2c))(*(undefined4 *)(param_1 + 0x68),uVar10);
      if (iVar19 != 0) {
        piVar15 = (int *)(*(int *)(*(int *)(iVar19 + 8) + 4) + 8 + iVar19);
        uVar2 = InterlockedDecrement(piVar15 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar15 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      FUN_00615910(*(int **)(param_1 + 100),0.0,0.0,1.0,1.0,0,0,0x3f800000,0x3f800000,0x200,0x200,
                   0xffffffff);
      iVar19 = **(int **)(param_1 + 0xa0);
      uVar10 = (**(code **)(**(int **)(param_1 + 0x30) + 4))(&stack0xffffff3c);
      (**(code **)(iVar19 + 0x2c))(*(undefined4 *)(param_1 + 0xa4),uVar10);
      if (iVar4 != 0) {
        piVar15 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
        uVar2 = InterlockedDecrement(piVar15 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar15 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      FUN_0057c8d0();
      FUN_006194a0();
      FUN_0059f710();
      if (DAT_007695c8 <= fVar13) {
        fVar13 = (1.0 / ((DAT_007695cc - DAT_007695c8) * DAT_0078f290)) * (fVar13 - DAT_007695c8);
        if (4.0 < fVar13) {
          fVar13 = 4.0;
        }
      }
      else {
        fVar13 = 0.0;
      }
      iVar19 = **(int **)(param_1 + 0xa0);
      uVar10 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x10))("blurScaleMid",fVar13 * -0.01);
      (**(code **)(iVar19 + 0x1c))(uVar10);
      iVar19 = **(int **)(param_1 + 0xa0);
      uVar9 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x10))("blurScaleOut",uVar9);
      (**(code **)(iVar19 + 0x1c))(uVar9);
      iVar19 = **(int **)(param_1 + 0xa0);
      uVar9 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x10))("radialBlurStartDist",0x3d75c290);
      (**(code **)(iVar19 + 0x1c))(uVar9);
      FUN_00615cd0(*(int **)(param_1 + 0xa0),fStack_74,(float)piStack_6c,fVar14);
      piStack_58 = apiStack_64[0];
    }
    if ((*(byte *)(*piStack_58 + 0x2c) & 0x80) == 0) {
      fVar13 = *(float *)(*piStack_58 + 0x70);
      if (fVar13 <= 0.0) goto LAB_0061769f;
      iVar19 = **(int **)(param_1 + 0x8c);
      uVar9 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))("blurAlphaValue",fVar13);
      (**(code **)(iVar19 + 0x1c))(uVar9);
      FUN_0057c8d0();
      FUN_006194a0();
      FUN_0059f710();
      iVar19 = **(int **)(param_1 + 0x8c);
      uVar9 = (**(code **)(**(int **)(param_1 + 0x30) + 4))(&stack0xffffff48);
      (**(code **)(iVar19 + 0x2c))(*(undefined4 *)(param_1 + 0x90),uVar9);
      if (unaff_ESI != 0.0) {
        piVar3 = (int *)(*(int *)(*(int *)((int)unaff_ESI + 8) + 4) + 8 + (int)unaff_ESI);
        uVar2 = InterlockedDecrement(piVar3 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar3 = *(int **)(param_1 + 0x8c);
      fVar14 = 1.0;
      piVar16 = (int *)0x3f800000;
      piVar15 = (int *)0x0;
      fVar13 = 0.0;
    }
    else {
      FUN_0057c8d0();
      FUN_006194a0();
      FUN_0059f710();
      iVar19 = **(int **)(param_1 + 100);
      uVar9 = (**(code **)(*(int *)*puVar8 + 4))(&stack0xffffff34);
      (**(code **)(iVar19 + 0x2c))(*(undefined4 *)(param_1 + 0x68),uVar9);
      if (puVar21 != (undefined1 *)0x0) {
        iVar19 = *(int *)(*(int *)(puVar21 + 8) + 4);
        uVar2 = InterlockedDecrement((LONG *)((int)(puVar21 + iVar19 + 8) + 4));
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*(int *)(puVar21 + iVar19 + 8) + 0xc))();
          }
          FUN_0056f130();
        }
      }
      FUN_00615910(*(int **)(param_1 + 100),fStack_80,local_7c,fStack_78,fStack_74,fStack_80,
                   local_7c,fStack_78,fStack_74,(int)piVar3,(int)puVar8,0xffffffff);
      piVar3 = piStack_70;
      iVar19 = **(int **)(param_1 + 0x74);
      uVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x10))
                        ("filmGrain",*(undefined4 *)(*piStack_70 + 0x6c));
      (**(code **)(iVar19 + 0x1c))(uVar9);
      iVar19 = **(int **)(param_1 + 0x74);
      uVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x10))("colourCurveTexture",*piVar3 + 0x108)
      ;
      (**(code **)(iVar19 + 0x2c))(uVar9);
      FUN_0057c8d0();
      FUN_006194a0();
      FUN_0059f710();
      iVar19 = **(int **)(param_1 + 0x74);
      uVar9 = (**(code **)(**(int **)(param_1 + 0x30) + 4))(&stack0xfffffeec);
      (**(code **)(iVar19 + 0x2c))(*(undefined4 *)(param_1 + 0x78),uVar9);
      if (iVar5 != 0) {
        piVar3 = (int *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 8 + iVar5);
        uVar2 = InterlockedDecrement(piVar3 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar3 = *(int **)(param_1 + 0x74);
      fVar13 = fStack_74;
      piVar15 = piStack_70;
      piVar16 = piStack_6c;
      fVar14 = fStack_68;
    }
    FUN_00615910(piVar3,fStack_74,(float)piStack_70,(float)piStack_6c,fStack_68,fVar13,piVar15,
                 piVar16,fVar14,(int)puVar18,iVar7,0xffffffff);
  }
LAB_0061769f:
  if (DAT_007a0d78 != 0) {
    (**(code **)(**(int **)(param_1 + 0x6c) + 0x2c))(*(undefined4 *)(param_1 + 0x70),&DAT_007af9d8);
    FUN_00615910(*(int **)(param_1 + 0x6c),_DAT_007695d8,_DAT_007a0e44,_DAT_007695dc,_DAT_007695e0,0
                 ,0,0x3f800000,0x3f800000,(int)puVar18,iVar7,0xffffffff);
  }
  piVar3 = (int *)FUN_0057c8d0();
  *(int **)(*piVar3 + 0x44) = unaff_EBX;
  FUN_0059f710();
  if ((DAT_007b3710 != (int *)0x0) &&
     ((**(code **)(*DAT_007b3710 + 0x24))(), DAT_007b3710 != (int *)0x0)) {
    DAT_007b3710 = (int *)0x0;
    FUN_0056cd30();
  }
  FUN_0057c8d0();
  FUN_006194a0();
  FUN_0059f710();
  piVar3 = (int *)(*(int *)(*(int *)(iStack_e8 + 4) + 4) + 4 + iStack_e8);
  uVar2 = InterlockedDecrement(piVar3 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

