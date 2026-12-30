// FUN_004cd637 at 004cd637

void __thiscall FUN_004cd637(void *this,undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  char *pcVar8;
  char *this_00;
  void *local_16c [2];
  int local_164;
  undefined1 local_160 [4];
  int local_15c;
  undefined4 local_158;
  int *local_154;
  undefined4 local_150;
  float local_148;
  float local_144;
  float local_140;
  undefined1 local_138 [8];
  undefined1 auStack_130 [4];
  int iStack_12c;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  int *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_005c5f40(this,"DJ_DNASTRAND1",(int)local_138);
  FUN_0042b278(local_160);
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x368) + 0x10) != 0) {
    if (local_15c == 0) {
LAB_004cd8cd:
      FUN_0040ac79("DNASTRAND_dnalab");
      FUN_0040ad0d("DNASTRAND_dnalab");
      local_d8 = 0;
      local_e8 = 0;
      local_d4 = 0;
      local_f8._4_4_ = 0;
      local_e0 = 0;
      local_f0 = 0;
      local_cc = 0;
      local_dc = (int *)0x0;
      local_ec = 0;
      local_78 = 0;
      local_88 = 0;
      local_74 = 0;
      local_94 = 0;
      local_80 = 0;
      local_90 = 0;
      local_6c = 0;
      local_7c = 0;
      local_8c = 0;
      local_a8 = 0;
      local_b8 = 0;
      local_a4 = 0;
      local_c4 = 0;
      local_b0 = 0;
      local_c0 = 0;
      local_9c = 0;
      local_ac = 0;
      local_bc = 0;
      local_d0 = 0x3f800000;
      local_e4 = 0x3f800000;
      local_f8._0_4_ = 0x3f800000;
      local_70 = 0x3f800000;
      local_84 = 0x3f800000;
      local_98 = 0x3f800000;
      local_a0 = 0x3f800000;
      local_b4 = 0x3f800000;
      local_c8 = 0x3f800000;
      pvVar2 = (void *)FUN_0040d46e(local_140 * 0.017453292);
      local_16c[0] = (void *)FUN_0040d3ff(local_144 * 0.017453292);
      pfVar3 = (float *)FUN_0040d38e(local_148 * 0.017453292);
      pfVar3 = (float *)FUN_0040d4db(local_16c[0],pfVar3);
      puVar4 = (undefined4 *)FUN_0040d4db(pvVar2,pfVar3);
      puVar6 = &local_128;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = (undefined8 *)((int)puVar6 + 4);
      }
      local_11c = local_158;
      local_10c = local_154;
      local_fc = local_150;
      puVar6 = &local_128;
    }
    else {
      iVar1 = FUN_004a99a3();
      if (*(int *)(iVar1 + 0x4a4) == 0) goto LAB_004cd8cd;
      FUN_0040ac79("DNASTRAND_Avatar");
      FUN_0040ad0d("DNASTRAND_Avatar");
      local_108 = 0;
      local_118 = 0;
      local_104 = 0;
      local_128._4_4_ = 0;
      local_110 = 0;
      local_120 = 0;
      local_fc = 0;
      local_10c = (int *)0x0;
      local_11c = 0;
      local_48 = 0;
      local_58 = 0;
      local_44 = 0;
      local_64 = 0;
      local_50 = 0;
      local_60 = 0;
      local_3c = 0;
      local_4c = 0;
      local_5c = 0;
      local_18 = 0;
      local_28 = 0;
      local_14 = 0;
      local_34 = 0;
      local_20 = 0;
      local_30 = 0;
      local_c = 0;
      local_1c = 0;
      local_2c = 0;
      local_100 = 0x3f800000;
      local_114 = 0x3f800000;
      local_128._0_4_ = 0x3f800000;
      local_40 = 0x3f800000;
      local_54 = 0x3f800000;
      local_68 = 0x3f800000;
      local_10 = 0x3f800000;
      local_24 = 0x3f800000;
      local_38 = 0x3f800000;
      pvVar2 = (void *)FUN_0040d46e(local_140 * 0.017453292);
      local_16c[0] = (void *)FUN_0040d3ff(local_144 * 0.017453292);
      pfVar3 = (float *)FUN_0040d38e(local_148 * 0.017453292);
      pfVar3 = (float *)FUN_0040d4db(local_16c[0],pfVar3);
      puVar4 = (undefined4 *)FUN_0040d4db(pvVar2,pfVar3);
      puVar6 = &local_f8;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = (undefined8 *)((int)puVar6 + 4);
      }
      local_ec = local_158;
      local_dc = local_154;
      local_cc = local_150;
      puVar6 = &local_f8;
    }
    FUN_005b69d0(puVar6);
  }
  if (*(int *)((int)this + 0x20) != 0) {
    iVar1 = (**(code **)(**(int **)(*(int *)((int)this + 8) + 8) + 0x50))();
    if (((iVar1 != 0) && (*(int *)(DAT_007a08e8 + 0x50) != 0)) &&
       (*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) != 0)) {
      local_144 = 0.0;
      local_154 = (int *)0x0;
      FUN_005c5f40(extraout_ECX,"TUNNEL2",(int)auStack_130);
      if (iStack_12c != 0) {
        *(undefined4 *)((int)this + 0x20) = 0;
        FUN_0042b278(local_16c);
        FUN_004181f5();
        FUN_0042a282((int)local_16c);
        FUN_00431ba0();
        (**(code **)(*local_154 + 0x20))(0,(int)this + 0x24);
        FUN_004ccfc6();
        this_00 = "legals";
        iVar1 = __stricmp((char *)(*(int *)(DAT_007a08e8 + 0x50) + 0x30),"legals");
        if (iVar1 == 0) {
          pcVar8 = "CameraInSpace";
        }
        else if (*(int *)(DAT_007a08e8 + 0x3ac) == 0) {
          pcVar8 = "StartToMain";
        }
        else {
          pcVar8 = "TunnelStart";
        }
        FUN_004152a3(this_00,pcVar8,0,0,0);
        FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
        FUN_005fd310(local_16c,*(undefined4 *)(*(int *)((int)this + 8) + 8));
        FUN_0044acb6();
        FUN_00499328();
        FUN_005fd2c0();
        iVar1 = *(int *)((int)this + 0x28);
        uVar7 = 0x1c;
        do {
          piVar5 = (int *)(uVar7 + *(int *)(iVar1 + 8));
          uVar7 = uVar7 + 4;
          *(undefined4 *)(*piVar5 + 0x28) = 0x1860e;
        } while (uVar7 < 0x34);
        FUN_0042b359();
        FUN_005c7c70();
        FUN_00499328();
        iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) + 0xa0);
        FUN_0047eeff();
        FUN_0054c170(iVar1);
        FUN_005c5f40(local_16c,"dna_gradient",(int)local_16c);
        FUN_004181f5();
        FUN_0042a282((int)local_16c);
        if (*(int *)((int)this + 0x90) != 0) {
          FUN_0040d768(*(int *)((int)this + 0x90));
        }
        FUN_005c5f40(local_16c,"dj_dna_data",(int)local_16c);
        FUN_004181f5();
        FUN_0042a282((int)local_16c);
        FUN_005c5f40(local_16c,"dj_dnastrand1",(int)local_16c);
        FUN_004181f5();
        FUN_0042a282((int)local_16c);
        FUN_005c5f40(local_16c,"dj_dnastrand2",(int)local_16c);
        FUN_004181f5();
        FUN_0042a282((int)local_16c);
        FUN_005c5f40(local_16c,"dj_dnastrand3",(int)local_16c);
        FUN_004181f5();
        FUN_0042a282((int)local_16c);
        FUN_004cd4f1((int)this);
        FUN_005d43e0("colour1");
        FUN_0047f00e((int *)local_16c);
        if (local_16c[0] != (void *)0x0) {
          FUN_0056f0d0();
        }
        if (local_164 != 0) {
          FUN_0056f0d0();
        }
        FUN_005d43e0("colour2");
        FUN_0047f00e((int *)local_16c);
        if (local_16c[0] != (void *)0x0) {
          FUN_0056f0d0();
        }
        if (local_164 != 0) {
          FUN_0056f0d0();
        }
        FUN_005d43e0("colour3");
        FUN_0047f00e(&local_164);
        if (local_164 != 0) {
          FUN_0056f0d0();
        }
        if (local_16c[0] != (void *)0x0) {
          FUN_0056f0d0();
          local_16c[0] = (void *)0x0;
        }
        FUN_004166d0();
      }
      FUN_0042a282((int)auStack_130);
      FUN_0042a1e1((int)&local_158);
      FUN_0042a282((int)&local_148);
    }
    if (*(int *)((int)this + 0x20) != 0) goto LAB_004cdf1c;
  }
  local_16c[0] = (void *)0x0;
  if (0 < *DAT_007992b8) {
    local_164 = 0;
    piVar5 = DAT_007992b8;
    do {
      if (*(int *)((int)piVar5 + local_164 + 0x18) != 0) {
        FUN_004f1cb2();
        piVar5 = DAT_007992b8;
      }
      local_16c[0] = (void *)((int)local_16c[0] + 1);
      local_164 = local_164 + 0x78;
    } while ((int)local_16c[0] < *piVar5);
  }
  if (*(int *)((int)this + 0xac) != 0) {
    FUN_004cc9e0();
    *(undefined4 *)((int)this + 0xac) = 0;
  }
  FUN_004cd17d();
  FUN_004ccd6a((int)this);
  FUN_004cd0aa((int)this);
  FUN_004cd27f((int)this);
  iVar1 = (*(code *)**(undefined4 **)this)();
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)this)();
    FUN_0041d747(param_1);
  }
LAB_004cdf1c:
  FUN_0042a282((int)local_160);
  FUN_0042a282((int)local_138);
  return;
}

