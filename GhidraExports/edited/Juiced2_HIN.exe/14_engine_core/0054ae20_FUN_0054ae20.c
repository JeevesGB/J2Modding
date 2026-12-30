// FUN_0054ae20 at 0054ae20

/* WARNING: Removing unreachable block (ram,0x0054b7fd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054ae20(int *param_1)

{
  float *pfVar1;
  int *piVar2;
  undefined1 uVar3;
  int in_EAX;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int unaff_EBX;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  char *pcVar15;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  char *pcStack_e0;
  float fStack_dc;
  float fStack_d8;
  char *pcStack_d4;
  undefined *puStack_d0;
  char *pcStack_cc;
  char *pcStack_c8;
  undefined *puStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  float fStack_b8;
  float *pfStack_b4;
  char *pcStack_b0;
  float *pfStack_ac;
  float fStack_a8;
  char *pcStack_a4;
  float *pfStack_a0;
  undefined4 uStack_9c;
  char *pcStack_98;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  int *local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(int *)(in_EAX + 0xc0) == 0) {
    local_50 = 0.0;
    local_48 = 0.0;
    local_7a = 0xca;
    local_7b = 0xc6;
    local_7c = 0xff;
    pcStack_98 = (char *)0x54ae6e;
    FUN_00606940(&local_50,&local_48,*param_1);
    local_78 = (int *)-*(float *)(in_EAX + 0x58);
    local_68 = local_48 - local_50;
    local_64 = local_44 - local_4c;
    pcStack_98 = (char *)0x54aea4;
    fVar9 = FUN_0040101d((float)local_78);
    local_74 = (float)fVar9;
    pcStack_98 = (char *)0x54aeb5;
    fVar9 = FUN_0040100c((float)local_78);
    local_78 = (int *)(float)fVar9;
    local_20 = (-0.0 - (float)local_78 * -0.5) + local_74 * -0.5;
    local_1c = local_74 * -0.5 + (float)local_78 * -0.5;
    pcStack_98 = (char *)0x54af07;
    local_74 = -*(float *)(in_EAX + 0x58);
    fVar9 = FUN_0040101d(-*(float *)(in_EAX + 0x58));
    local_78 = (int *)(float)fVar9;
    pcStack_98 = (char *)0x54af18;
    fVar9 = FUN_0040100c(local_74);
    fVar10 = (float10)0.5;
    local_18 = (float)((float10)(float)local_78 * fVar10 + fVar9 * fVar10);
    local_14 = (float)((float10)(float)local_78 * (float10)-0.5 + fVar10 * fVar9);
    local_74 = -*(float *)(in_EAX + 0x58);
    pcStack_98 = (char *)0x54af55;
    fVar9 = FUN_0040101d(local_74);
    local_78 = (int *)(float)fVar9;
    pcStack_98 = (char *)0x54af66;
    fVar9 = FUN_0040100c(local_74);
    fVar10 = (float10)-0.5;
    local_10 = (float)((float10)(float)local_78 * fVar10 + fVar9 * fVar10);
    local_c = (float)((float10)(float)local_78 * (float10)0.5 + fVar10 * fVar9);
    local_74 = -*(float *)(in_EAX + 0x58);
    pcStack_98 = (char *)0x54afa6;
    fVar9 = FUN_0040101d(local_74);
    local_78 = (int *)(float)fVar9;
    pcStack_98 = (char *)0x54afb7;
    fVar9 = FUN_0040100c(local_74);
    local_74 = (float)fVar9;
    local_4c = *(float *)(in_EAX + 0x34) + *(float *)(in_EAX + 0x3c);
    local_20 = local_20 + 0.5;
    local_1c = local_1c + 0.5;
    local_18 = local_18 + 0.5;
    local_14 = local_14 + 0.5;
    local_10 = local_10 + 0.5;
    local_4 = (float)local_78 * 0.5 + local_74 * 0.5 + 0.5;
    local_70 = 1.0 / *(float *)(*(int *)(*param_1 + 0x14) + 8);
    local_c = local_c + 0.5;
    local_8 = (-0.0 - local_74 * 0.5) + (float)local_78 * 0.5 + 0.5;
    fVar11 = local_68 * *(float *)(in_EAX + 0x1c);
    local_50 = local_70 * local_4c * local_68;
    fVar14 = local_64 * *(float *)(in_EAX + 0x20);
    local_4c = local_64 * local_4c;
    local_48 = fVar11 - local_50;
    local_50 = local_50 + fVar11;
    local_44 = fVar14 - local_4c;
    local_4c = local_4c + fVar14;
    if ((DAT_007deed0 & 1) == 0) {
      DAT_007deed0 = DAT_007deed0 | 1;
      _DAT_007deec0 = 640.0;
      _DAT_007deec4 = DAT_007954c4;
      _DAT_007deec8 = DAT_0078b79c;
      _DAT_007deecc = 0.0;
    }
    local_40 = (local_50 + local_48) * 0.5 - _DAT_007deec0;
    local_3c = (local_4c + local_44) * 0.5 - _DAT_007deec4;
    local_38 = -0.0 - _DAT_007deec8;
    local_34 = -0.0 - _DAT_007deecc;
    pfVar4 = (float *)FUN_005426a0();
    local_30 = *pfVar4;
    local_74 = -*(float *)(in_EAX + 0x58);
    local_2c = pfVar4[1];
    local_28 = pfVar4[2];
    local_24 = pfVar4[3];
    pcStack_98 = (char *)0x54b1de;
    fVar9 = FUN_0040101d(local_74);
    local_78 = (int *)(float)fVar9;
    pcStack_98 = (char *)0x54b1ef;
    fVar9 = FUN_0040100c(local_74);
    local_74 = (float)fVar9;
    fVar11 = local_74 * local_30;
    local_30 = (float)local_78 * local_30 - local_2c * local_74;
    local_2c = local_2c * (float)local_78 + fVar11;
    pcStack_98 = (char *)0x54b241;
    fVar9 = FUN_0040101d(*(float *)(in_EAX + 0x58));
    local_78 = (int *)(float)fVar9;
    pcStack_98 = (char *)0x54b251;
    fVar9 = FUN_0040100c(*(float *)(in_EAX + 0x58));
    uVar5 = DAT_007deed0;
    local_74 = (float)fVar9;
    pfVar4 = (float *)(in_EAX + 0x9c);
    pfVar1 = (float *)(in_EAX + 0x8c);
    local_3c = *(float *)(in_EAX + 0xa0) * local_74;
    uVar8 = DAT_007deed0 & 2;
    local_58 = *(float *)(in_EAX + 0x94) * (float)local_78 + *(float *)(in_EAX + 0xa4) * local_74;
    local_54 = *(float *)(in_EAX + 0x98) * (float)local_78 + *(float *)(in_EAX + 0xa8) * local_74;
    local_40 = *pfVar1 * local_74;
    local_38 = *(float *)(in_EAX + 0x94) * local_74;
    local_34 = *(float *)(in_EAX + 0x98) * local_74;
    fVar11 = *(float *)(in_EAX + 0x90);
    *(float *)(in_EAX + 0x94) = local_58;
    *pfVar1 = *(float *)(in_EAX + 0x8c) * (float)local_78 + *(float *)(in_EAX + 0x9c) * local_74;
    *(float *)(in_EAX + 0x90) = *(float *)(in_EAX + 0x90) * (float)local_78 + local_3c;
    *(float *)(in_EAX + 0x98) = local_54;
    *pfVar4 = *pfVar4 * (float)local_78 - local_40;
    *(float *)(in_EAX + 0xa0) = *(float *)(in_EAX + 0xa0) * (float)local_78 - fVar11 * local_74;
    *(float *)(in_EAX + 0xa4) = *(float *)(in_EAX + 0xa4) * (float)local_78 - local_38;
    *(float *)(in_EAX + 0xa8) = *(float *)(in_EAX + 0xa8) * (float)local_78 - local_34;
    if (uVar8 == 0) {
      uVar5 = uVar5 | 2;
      _DAT_007deeb0 = 0x3e4ccccd;
      _DAT_007deeb4 = 0x3e4ccccd;
      _DAT_007deeb8 = 0x3e4ccccd;
      _DAT_007deebc = 0;
      DAT_007deed0 = uVar5;
    }
    if ((uVar5 & 4) == 0) {
      DAT_007deed0 = uVar5 | 4;
      _DAT_007deea0 = DAT_0078b7c4;
      _DAT_007deea4 = DAT_0078b7c4;
      _DAT_007deea8 = DAT_0078b7c4;
      _DAT_007deeac = 0;
    }
    local_78 = *(int **)(in_EAX + 0x88);
    iVar7 = *local_78;
    pcStack_98 = "lightDir";
    uStack_9c = 0x54b428;
    uStack_9c = (**(code **)(iVar7 + 0x10))();
    pfStack_a0 = (float *)0x54b432;
    (**(code **)(iVar7 + 0x28))();
    pcStack_a4 = "envMapDirX";
    fStack_a8 = 7.778861e-39;
    pfStack_a0 = pfVar1;
    fStack_a8 = (float)(**(code **)(**(int **)(in_EAX + 0x88) + 0x10))();
    pfStack_ac = (float *)0x54b459;
    (**(code **)(unaff_EBX + 0x28))();
    iVar7 = **(int **)(in_EAX + 0x88);
    pcStack_b0 = "envMapDirY";
    pfStack_b4 = (float *)0x54b470;
    pfStack_ac = pfVar4;
    pfStack_b4 = (float *)(**(code **)(iVar7 + 0x10))();
    fStack_b8 = 7.778922e-39;
    (**(code **)(iVar7 + 0x28))();
    iVar7 = **(int **)(in_EAX + 0x88);
    fStack_b8 = (float)(in_EAX + 0xac);
    pcStack_bc = "envMapDirZ";
    uStack_c0 = 0x54b495;
    uStack_c0 = (**(code **)(iVar7 + 0x10))();
    puStack_c4 = (undefined *)0x54b49d;
    (**(code **)(iVar7 + 0x28))();
    iVar7 = **(int **)(in_EAX + 0x88);
    puStack_c4 = &DAT_007deeb0;
    pcStack_c8 = "ambientColour";
    pcStack_cc = (char *)0x54b4b8;
    pcStack_cc = (char *)(**(code **)(iVar7 + 0x10))();
    puStack_d0 = (undefined *)0x54b4c0;
    (**(code **)(iVar7 + 0x28))();
    iVar7 = **(int **)(in_EAX + 0x88);
    puStack_d0 = &DAT_007deea0;
    pcStack_d4 = "lightColour";
    fStack_d8 = 7.77906e-39;
    fStack_d8 = (float)(**(code **)(iVar7 + 0x10))();
    fStack_dc = 7.779072e-39;
    (**(code **)(iVar7 + 0x28))();
    iVar7 = **(int **)(in_EAX + 0x88);
    fStack_dc = _DAT_0078f28c;
    pcStack_e0 = "specPower";
    uStack_e4 = 0x54b503;
    uStack_e4 = (**(code **)(iVar7 + 0x10))();
    uStack_e8 = 0x54b50b;
    (**(code **)(iVar7 + 0x1c))();
    iVar7 = **(int **)(in_EAX + 0x88);
    uStack_e8 = DAT_0078f290;
    pcVar15 = "specIntensity";
    uVar6 = (**(code **)(iVar7 + 0x10))("specIntensity");
    (**(code **)(iVar7 + 0x1c))(uVar6);
    iVar7 = **(int **)(in_EAX + 0x88);
    uVar6 = (**(code **)(iVar7 + 0x10))("offsetScale",_DAT_007d47fc);
    (**(code **)(iVar7 + 0x1c))(uVar6);
    if (*(int *)(in_EAX + 0xbc) == 0) {
      uVar3 = 100;
      uStack_e4 = -0x9bff9c;
    }
    else {
      uVar3 = *(undefined1 *)(in_EAX + 0x5d);
      uStack_e4 = (uint)*(ushort *)(in_EAX + 0x5e) << 0x10;
      uStack_e4 = CONCAT31(uStack_e4._1_3_,*(undefined1 *)(in_EAX + 0x5c));
    }
    uStack_e4._0_2_ = CONCAT11(uVar3,(undefined1)uStack_e4);
    FUN_005ebe40((int)local_68,in_EAX + 0x7c,&pfStack_b4,&pcStack_bc,uStack_e4,uStack_e4,uStack_e4,
                 uStack_e4,0,0,0);
    if (*(int *)(in_EAX + 100) == 0) {
      *(undefined4 *)(in_EAX + 0x6c) = 0x3f800000;
    }
    if ((*(int *)(in_EAX + 0xd0) != 0) && (*(int *)(in_EAX + 0xc4) == 0)) {
      iVar7 = FUN_00543150(*(int *)(*(int *)(*(int *)(in_EAX + 0xcc) + 0xa0) + 8));
      if (iVar7 == 0) {
        *(undefined4 *)(in_EAX + 0x6c) = 0;
      }
      else {
        fVar13 = *(float *)(in_EAX + 0x3c) + _DAT_00780f40;
        fVar14 = (float)pcStack_d4 * *(float *)(in_EAX + 0x1c);
        fVar12 = (float)puStack_d0 * *(float *)(in_EAX + 0x20);
        fVar11 = fVar13 * fStack_dc * (float)pcStack_d4;
        fStack_dc = fVar14 - fVar11;
        pcStack_cc = (char *)(fVar11 + fVar14);
        uStack_e8 = CONCAT13((char)(int)(*(float *)(in_EAX + 0x6c) * 255.0),(undefined3)uStack_e8);
        uVar6 = uStack_e8;
        fVar13 = (float)puStack_d0 * fVar13;
        fStack_d8 = fVar12 - fVar13;
        pcStack_c8 = (char *)(fVar13 + fVar12);
        FUN_005ec1b0("Multiply",(int)local_68,in_EAX + 0xd0,&fStack_dc,&pcStack_cc,uStack_e8,
                     uStack_e8);
        fVar11 = local_68;
        if (*(float *)(in_EAX + 0x70) <= 1.0 && *(float *)(in_EAX + 0x70) != 1.0) {
          uStack_e8 = CONCAT13((char)(int)(*(float *)(in_EAX + 0x6c) * 255.0),(undefined3)uStack_e8)
          ;
          uVar6 = uStack_e8;
        }
        FUN_005ebe40((int)local_68,in_EAX + 0xd0,&fStack_dc,&pcStack_cc,uVar6,uVar6,uVar6,uVar6,0,0,
                     0);
        uStack_e8 = CONCAT13(0xff,(undefined3)uStack_e8);
        FUN_005ec1b0("Multiply",(int)fVar11,in_EAX + 0x84,&fStack_dc,&pcStack_cc,uStack_e8,uStack_e8
                    );
        fVar11 = *(float *)(*(int *)(in_EAX + 0xcc) + 0x16c) + *(float *)(in_EAX + 0x6c);
        *(float *)(in_EAX + 0x6c) = fVar11;
        if (*(float *)(in_EAX + 0x70) < fVar11) {
          *(float *)(in_EAX + 0x6c) = *(float *)(in_EAX + 0x70);
        }
      }
    }
    uStack_e8 = CONCAT13(0xff,(undefined3)uStack_e8);
    if ((*(int **)(in_EAX + 0xe8) != (int *)0x0) && (*(int *)(in_EAX + 200) == 0)) {
      pcStack_cc = (char *)0x0;
      pfStack_ac = (float *)0x0;
      fVar9 = (float10)(**(code **)(**(int **)(in_EAX + 0xe8) + 0x2c))();
      fStack_dc = (float)fVar9;
      (**(code **)(**(int **)(in_EAX + 0xe8) + 0x28))(0x40200000);
      puStack_d0 = (undefined *)(fStack_d8 * *(float *)(in_EAX + 0x1c));
      pcStack_cc = (char *)((float)pcStack_d4 * *(float *)(in_EAX + 0x20));
      uStack_e8 = (**(code **)(**(int **)(in_EAX + 0xe8) + 0x18))(*(undefined4 *)(in_EAX + 0xd4));
      uStack_e8 = uStack_e8 >> 1;
      pcStack_d4 = (char *)((float)pcStack_d4 - (float)uStack_e8);
      iVar7 = (**(code **)(**(int **)(in_EAX + 0xe8) + 0x1c))(0,0);
      fVar11 = (float)iVar7;
      if (iVar7 < 0) {
        fVar11 = fVar11 + 4.2949673e+09;
      }
      fStack_d8 = fVar11 * 0.3125 + fStack_d8;
      *(char *)(in_EAX + 0xe7) = (char)(int)(*(float *)(in_EAX + 0x6c) * 255.0);
      pcStack_bc = (char *)(fStack_dc + 2.0);
      uVar8 = -(uint)((*(int *)(in_EAX + 0xd8) - *(uint *)(in_EAX + 0xd4) & 0xfffffffe) != 0) &
              *(uint *)(in_EAX + 0xd4);
      fStack_b8 = fStack_d8 + 4.0;
      if (uVar8 != 0) {
        (**(code **)(**(int **)(in_EAX + 0xe8) + 0x30))(local_78,&pcStack_bc,uVar8,0xff000000,0);
      }
      uVar8 = -(uint)((*(int *)(in_EAX + 0xd8) - *(uint *)(in_EAX + 0xd4) & 0xfffffffe) != 0) &
              *(uint *)(in_EAX + 0xd4);
      if (uVar8 != 0) {
        (**(code **)(**(int **)(in_EAX + 0xe8) + 0x30))
                  (local_78,&fStack_dc,uVar8,*(undefined4 *)(in_EAX + 0xe4),0);
      }
      (**(code **)(**(int **)(in_EAX + 0xe8) + 0x28))(pcVar15);
    }
    fVar11 = *(float *)(in_EAX + 0x68) - *(float *)(*(int *)(in_EAX + 0xcc) + 0x16c) * 2.0;
    *(float *)(in_EAX + 0x68) = fVar11;
    if (fVar11 < 0.0) {
      *(undefined4 *)(in_EAX + 0x68) = 0x3f800000;
    }
    pcStack_cc = pcStack_bc;
    pcStack_c8 = pcStack_b0;
    pfStack_ac = pfStack_b4;
    fStack_a8 = fStack_b8;
    uStack_e4 = 0;
    FUN_005ecf70(*(undefined4 *)(in_EAX + 0x88),&uStack_e4,(int *)*(undefined4 *)(in_EAX + 0x88),
                 &pfStack_b4,&pcStack_cc,&pfStack_ac,&pcStack_bc,(undefined1 *)&uStack_e8,
                 (undefined1 *)&uStack_e8,(undefined1 *)&uStack_e8,(undefined4 *)&stack0xffffff74,
                 (undefined4 *)&stack0xffffff7c,(undefined4 *)&local_7c,&local_74);
    if (uStack_e4 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(uStack_e4 + 8) + 4) + 8 + uStack_e4);
      uVar8 = InterlockedDecrement(piVar2 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

