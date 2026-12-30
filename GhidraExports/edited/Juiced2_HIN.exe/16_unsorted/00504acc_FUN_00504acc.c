// FUN_00504acc at 00504acc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00504acc(void *this,int param_1)

{
  byte *pbVar1;
  float *pfVar2;
  bool bVar3;
  int iVar4;
  undefined3 extraout_var;
  int *piVar5;
  int iVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  void *this_00;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this_01;
  void *extraout_ECX_02;
  void *pvVar7;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 *puVar8;
  undefined8 *puVar9;
  float fVar10;
  float fVar11;
  char *pcVar12;
  int local_8c;
  int iStack_88;
  int iStack_84;
  void *pvStack_80;
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float afStack_50 [4];
  uint uStack_40;
  undefined8 uStack_3c;
  float fStack_30;
  float fStack_20;
  float fStack_10;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_8c;
  local_8c = param_1;
  if ((*(int *)((int)this + 0x1c) != 0) &&
     (iVar4 = *(int *)((int)this + 0x1c) + -1, *(int *)((int)this + 0x1c) = iVar4, iVar4 == 1)) {
    FUN_004ce7b6((int *)DAT_007a08e8[0x13],5);
  }
  iVar4 = (**(code **)(*(int *)DAT_007a08e8[0xf6] + 0x40))();
  if (iVar4 != 0) goto LAB_005054fb;
  iVar4 = (**(code **)(*(int *)DAT_007a08e8[0xf6] + 0x3c))();
  if ((iVar4 == 2) && (*(int *)((int)this + 0xac) != 0)) {
    (**(code **)(*(int *)DAT_007a08e8[0xf6] + 0x34))();
    FUN_0043b8a2(DAT_007992b8,0x779ac0,*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8);
    _DAT_00779ae0 = 1;
    _DAT_00779ae8 = 0x3e99999a;
    _DAT_00779ae4 = 0;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),6,"CarLogBook");
    goto LAB_005054fb;
  }
  iStack_7c = *(int *)(*(int *)((int)this + 0x28) + *(int *)((int)this + 0x9c) * 4);
  if (((*(int *)((int)this + 0xac) != 0) && (*(int *)((int)this + 0xa4) == 0)) &&
     (*(int *)((int)this + 0x18) == 0)) {
    *(undefined4 *)(*(int *)(DAT_007992bc + 100) + 0x884) = 0;
    if ((*(int *)((int)this + 0xb0) == 0) || (*(int *)((int)this + 0xc) == 0)) {
      pcVar12 = "career_hub";
    }
    else {
      _DAT_00780094 = 2;
      _DAT_00780098 = *(undefined4 *)((int)this + 0x10);
      pcVar12 = "SelectCarMake";
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar12);
    goto LAB_005054fb;
  }
  pvStack_80 = (void *)DAT_007a08e8[0xe9];
  FUN_0050da5f(*(int **)((int)this + 0xa8));
  FUN_0050b3bf((int)this + 0x3c);
  pcVar12 = "LOADING";
  FUN_00408cd6();
  iVar4 = FUN_00552340(pcVar12);
  if (iVar4 != 0) {
    bVar3 = FUN_0050dab0(iStack_7c);
    if (CONCAT31(extraout_var,bVar3) == 0) {
      iStack_88 = 0;
      FUN_0047f22c(iVar4 + 0x5c);
      pbVar1 = (byte *)(*(int *)(local_8c + 0x164) + 0x78);
      *pbVar1 = *pbVar1 | 1;
      pbVar1 = (byte *)(*(int *)(local_8c + 0x164) + 0x79);
      *pbVar1 = *pbVar1 | 1;
    }
    else {
      iStack_88 = 1;
      FUN_0047f22c(iVar4 + 0x5c);
      pbVar1 = (byte *)(*(int *)(local_8c + 0x164) + 0x79);
      *pbVar1 = *pbVar1 & 0xfe;
      pbVar1 = (byte *)(*(int *)(local_8c + 0x164) + 0x78);
      *pbVar1 = *pbVar1 & 0xfe;
    }
  }
  piVar5 = (int *)FUN_004183d1();
  iVar4 = *(int *)(*piVar5 + 0x1ec);
  if (iStack_68 != 0) {
    InterlockedDecrement((LONG *)(iStack_68 + 4));
    iStack_68 = 0;
  }
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_004183d1();
    *(undefined4 *)(*piVar5 + 0x1ec) = 0;
    if (iStack_88 != 0) {
      InterlockedDecrement((LONG *)(iStack_88 + 4));
      iStack_88 = 0;
    }
    *(undefined4 *)((int)this + 0xa4) = 1;
  }
  if (((*(int **)((int)this + 0xa8))[2] == 0) && (*(int *)((int)this + 0xa4) != 0)) {
    iVar4 = **(int **)((int)this + 0xa8);
    iVar6 = FUN_00466e62(iVar4);
    iStack_84 = iVar6;
    if (iVar6 != 0) {
      if ((*(int *)((int)this + 0x18) == 0) || (iVar4 == iStack_7c)) {
        if (*(int *)((int)this + 0xac) == 0) {
          FUN_00476569(*(int *)(iVar6 + 0x214),-1,0);
          FUN_0045a742(iVar6,*(undefined4 **)(*(int *)(DAT_007a08e8[0x13] + 8) + 8));
          FUN_004ce916(DAT_007a08e8);
          FUN_00415134(pvStack_80,iVar6);
          iVar4 = *(int *)(*(int *)(DAT_007992bc + 100) + 0x878) * 0x1b0;
          pfVar2 = (float *)(iVar4 + 0x1c + *(int *)(DAT_007992bc + 100));
          fStack_64 = *pfVar2;
          fStack_60 = pfVar2[1];
          fStack_5c = pfVar2[2];
          fStack_70 = fStack_5c * 0.01;
          fVar10 = fStack_64 * 0.01;
          fVar11 = fStack_60 * 0.01;
          fStack_78 = fVar10;
          fStack_74 = fVar11;
          fStack_54 = fStack_70;
          FUN_0065ed80(iVar4,&fStack_78);
          fStack_70 = fStack_54;
          fStack_78 = fVar10;
          fStack_74 = fVar11;
          FUN_0065ee80(*(int *)(iVar6 + 0x1a8));
          FUN_00458247();
          fStack_78 = 0.0;
          fStack_74 = 0.0;
          fStack_70 = 0.0;
          FUN_0065f7d0();
          iVar4 = *(int *)(iStack_84 + 0x1a8);
          *(undefined4 *)(iVar4 + 0x1090) = 0;
          *(undefined4 *)(iVar4 + 0x1088) = 0x3f800000;
          *(undefined4 *)(iVar4 + 0x108c) = 0x3f800000;
          iVar4 = *(int *)(iStack_84 + 0x18);
          puVar8 = (undefined4 *)
                   ((uint)(*(uint *)(iVar4 + 0xc4) < *(uint *)(iVar4 + 200)) * 0x30 + iVar4 + 100);
          puVar9 = &uStack_3c;
          for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(undefined4 *)puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = (undefined8 *)((int)puVar9 + 4);
          }
          fStack_30 = fStack_64 * 100.0;
          fStack_20 = fStack_60 * 100.0;
          fStack_10 = fStack_5c * 100.0;
          FUN_005b69d0(&uStack_3c);
          FUN_00518941(*(int *)(DAT_007992bc + 100));
          FUN_00504235((int)this,**(int **)((int)this + 0xa8));
          iVar4 = iStack_84;
          FUN_0045c249();
          FUN_004ced50(this_00,iVar4);
          if (*(int *)(*(int *)((int)pvStack_80 + 0x66c) + 4) == 0) {
            *(undefined4 *)(*(int *)((int)pvStack_80 + 0x66c) + 4) = 1;
          }
          FUN_00414a78();
        }
      }
      else {
        FUN_00504235((int)this,0);
        FUN_00415134((void *)DAT_007a08e8[0xe9],0);
      }
      *(undefined4 *)((int)this + 0xa4) = 0;
    }
  }
  iVar4 = *(int *)((int)this + 0x98);
  if (iVar4 != -1) {
    if (iVar4 == 1) {
      FUN_0046b455();
      iVar4 = FUN_00516b31(-1);
      if (extraout_EDX <= *(int *)(iVar4 + 0x14)) {
        iVar4 = FUN_00504a24();
        *(int *)((int)this + 0x24) = iVar4;
        piVar5 = DAT_007a08e8;
        *(undefined4 *)((int)this + 0xac) = 1;
        (**(code **)(*(int *)piVar5[0xf6] + 0x18))();
      }
    }
    *(int *)((int)this + 0x98) = -1;
    goto LAB_005054fb;
  }
  iStack_88 = 0;
  iVar4 = FUN_00550d20();
  uStack_40 = (uint)(iVar4 != 0);
  fStack_54 = *(float *)((int)this + 0x18);
  iStack_68 = *(int *)((int)this + 0x9c);
  pvVar7 = extraout_ECX;
  if (uStack_40 == 0) {
    iStack_84 = *(int *)(local_8c + 0x148);
    iVar4 = (**(code **)(*(int *)DAT_007a08e8[0xf6] + 0x3c))();
    if (iVar4 == 1) {
      iStack_84 = 0;
    }
    if (iStack_84 == 3) {
      if (0 < *(int *)((int)this + 0x9c)) {
        *(int *)((int)this + 0x9c) = *(int *)((int)this + 0x9c) + -1;
        *(undefined4 *)((int)this + 0x18) = 1;
        goto LAB_00505087;
      }
    }
    else {
LAB_00505087:
      if ((iStack_84 == 4) &&
         (*(int *)((int)this + 0x9c) <
          (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2) + -1)) {
        *(int *)((int)this + 0x9c) = *(int *)((int)this + 0x9c) + 1;
        *(undefined4 *)((int)this + 0x18) = 1;
      }
    }
    pvVar7 = *(void **)((int)this + 0x28);
    iVar4 = *(int *)((int)pvVar7 + *(int *)((int)this + 0x9c) * 4);
    if (iStack_84 == 5) {
      bVar3 = FUN_0050dab0(iVar4);
      pvVar7 = extraout_ECX_00;
      if (CONCAT31(extraout_var_00,bVar3) != 0) {
        piVar5 = (int *)FUN_005169e2();
        if ((uint)(piVar5[1] - *piVar5 >> 2) < 0x32) {
          FUN_0046b455();
          iVar6 = FUN_00516b31(-1);
          if (*(int *)(iVar6 + 0x14) < extraout_EDX_00) {
            FUN_0040c3eb(&fStack_64);
            FUN_0040c3eb(&fStack_78);
            FUN_0040c436(afStack_50);
            FUN_005513a0(3,(int *)afStack_50,&fStack_78,&fStack_64,(int)this + 0x98,0);
            if (afStack_50[0] != 0.0) {
              FUN_0056e3b0((int)afStack_50[0]);
            }
            if (fStack_78 != 0.0) {
              FUN_0056e3b0((int)fStack_78);
            }
            pvVar7 = (void *)0x0;
            if (fStack_64 != 0.0) {
              FUN_0056e3b0((int)fStack_64);
              pvVar7 = extraout_ECX_02;
              goto LAB_005052e1;
            }
            goto LAB_00505301;
          }
          FUN_0040c3c2(&fStack_64);
          FUN_0040c480(&fStack_64);
          FUN_0040c4c2((uint *)&fStack_64);
          iVar4 = FUN_0046b455();
          FUN_00407ccd(this_01,iVar4);
          FUN_0040c4c2((uint *)&fStack_64);
          FUN_0040c515((uint *)&fStack_64);
          FUN_0040c436(&fStack_78);
          FUN_0040c436(afStack_50);
          FUN_005513a0(5,(int *)&fStack_64,afStack_50,&fStack_78,(int)this + 0x98,1);
          if (afStack_50[0] != 0.0) {
            FUN_0056e3b0((int)afStack_50[0]);
          }
          afStack_50[0] = fStack_64;
          if (fStack_78 != 0.0) {
            FUN_0056e3b0((int)fStack_78);
            afStack_50[0] = fStack_64;
          }
        }
        else {
          FUN_0040c3eb(afStack_50);
          FUN_0040c3eb(&fStack_64);
          FUN_0040c436(&fStack_78);
          FUN_005513a0(3,(int *)&fStack_78,&fStack_64,afStack_50,0,0);
          if (fStack_78 != 0.0) {
            FUN_0056e3b0((int)fStack_78);
          }
          if (fStack_64 != 0.0) {
            FUN_0056e3b0((int)fStack_64);
          }
        }
        pvVar7 = (void *)0x0;
        if (afStack_50[0] != 0.0) {
          FUN_0056e3b0((int)afStack_50[0]);
          pvVar7 = extraout_ECX_01;
        }
      }
    }
    else {
LAB_005052e1:
      if ((iStack_84 == 0xc) &&
         (bVar3 = FUN_0050dab0(iVar4), pvVar7 = extraout_ECX_03,
         CONCAT31(extraout_var_01,bVar3) != 0)) {
        *(undefined4 *)((int)this + 0xb0) = 1;
        *(undefined4 *)((int)this + 0xac) = 1;
      }
    }
  }
LAB_00505301:
  if (*(int *)((int)this + 0x18) != 0) {
    if (fStack_54 == 0.0) {
      FUN_00504235((int)this,0);
      FUN_00415134((void *)DAT_007a08e8[0xe9],0);
      pvVar7 = extraout_ECX_04;
    }
    if (iStack_68 != *(int *)((int)this + 0x9c)) {
      FUN_00503f4b((int)this,local_8c);
      *(undefined4 *)((int)this + 0xa0) = 0;
      pvVar7 = extraout_ECX_05;
    }
  }
  iVar4 = *(int *)(local_8c + 0xcc);
  if ((*(float *)(iVar4 + 0x194) != 0.0) || (*(float *)(iVar4 + 400) != 0.0)) {
    if (*(int *)((int)this + 200) == 0) {
      FUN_004152a3(pvVar7,"DealershipPan",1,0,0);
      *(undefined4 *)((int)this + 200) = 1;
    }
    iStack_88 = 1;
  }
  pvVar7 = pvStack_80;
  fVar11 = 0.0;
  *(float *)(*(int *)((int)pvStack_80 + 0x66c) + 0x498) = -0.0 - *(float *)(iVar4 + 0x194);
  *(float *)(*(int *)((int)pvStack_80 + 0x66c) + 0x48c) = -0.0 - *(float *)(iVar4 + 400);
  FUN_0041293c(*(void **)((int)pvStack_80 + 0x66c),*(float *)(iVar4 + 0x19c));
  FUN_004129be(*(void **)((int)pvVar7 + 0x66c),*(float *)(iVar4 + 0x198));
  fVar10 = *(float *)(DAT_007a08e8[1] + 0x24) + *(float *)((int)this + 0xa0);
  *(float *)((int)this + 0xa0) = fVar10;
  if ((*(int *)((int)this + 0xb4) != 0) ||
     (((0.5 < fVar10 && (*(int *)((int)this + 0x18) != 0)) && (*(int *)((int)this + 0xa4) == 0)))) {
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0xb4) = 0;
    piVar5 = *(int **)((int)this + 0xa8);
    *(float *)((int)this + 0xa0) = fVar11;
    iVar4 = *piVar5;
    if ((iVar4 != iStack_7c) ||
       (bVar3 = FUN_0050dab0(iStack_7c), CONCAT31(extraout_var_02,bVar3) == 0)) {
      if (iVar4 == iStack_7c) {
        *piVar5 = 0;
      }
      *(int *)(*(int *)((int)this + 0xa8) + 4) = iStack_7c;
      *(undefined4 *)((int)this + 0xa4) = 1;
    }
  }
  pfVar2 = (float *)((int)this + 0xc0);
  if (iStack_88 == 0) {
    *pfVar2 = *(float *)(DAT_007a08e8[1] + 0x24) + *pfVar2;
  }
  else {
    *pfVar2 = fVar11;
    *(undefined4 *)((int)this + 0xc4) = 1;
  }
  if (10.0 < *pfVar2) {
    FUN_00504965(*(int *)((int)this + 0xc4),(uint)(uStack_40 == 0));
    *(undefined4 *)((int)this + 200) = 0;
    *(int *)((int)this + 0xc4) = 0;
  }
LAB_005054fb:
  __security_check_cookie(local_c ^ (uint)&local_8c);
  return;
}

