// FUN_0050cd86 at 0050cd86

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0050cd86(void *this,int param_1)

{
  byte *pbVar1;
  float *pfVar2;
  int *piVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined3 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  void *this_00;
  void *this_01;
  void *this_02;
  uint uVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined1 auStack_7c [4];
  int local_78;
  int local_74;
  float local_70;
  int local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_54;
  int local_50 [4];
  int local_40 [4];
  int *local_30;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_7c;
  local_78 = param_1;
  if (*(int **)((int)this + 0x8c) != (int *)0x0) {
    FUN_0050da5f(*(int **)((int)this + 0x8c));
  }
  if ((*(int *)((int)this + 0x68) == 0) && (*(int *)((int)this + 0x10) == 0)) {
    FUN_0040c3eb(local_50);
    FUN_0040c3eb(local_40);
    FUN_0040c436(&local_64);
    FUN_005513a0(2,(int *)&local_64,local_40,local_50,0,0);
    if (local_64 != 0.0) {
      FUN_0056e3b0((int)local_64);
    }
    if (local_40[0] != 0) {
      FUN_0056e3b0(local_40[0]);
    }
    if (local_50[0] != 0) {
      FUN_0056e3b0(local_50[0]);
    }
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)(*(int *)((int)this + 0x8c) + 4) = 0;
    *(undefined4 *)((int)this + 0xec) = 1;
    *(undefined4 *)((int)this + 0x10) = 1;
  }
  iVar6 = DAT_007992bc;
  if (*(int *)((int)this + 0x38) != 0) {
    *(undefined4 *)((int)this + 0x38) = 0;
    FUN_005182fd(*(void **)(iVar6 + 100));
    *(undefined4 *)(*(int *)(DAT_007992bc + 100) + 0x884) = 0;
    if ((DAT_007a08e8[0x10d] == 0) || (DAT_007a09f4 == 0)) {
      pcVar15 = "Net2_ListPlaySessionList";
      uVar14 = 2;
    }
    else {
      pcVar15 = "Net2_CustomRaceHub";
      uVar14 = 1;
    }
LAB_0050cea7:
    FUN_00551ae0(*(int *)(local_78 + 0xcc),uVar14,pcVar15);
    goto LAB_0050d97a;
  }
  FUN_0050b3bf((int)this + 0x90);
  pcVar15 = "LOADING";
  FUN_00408cd6();
  iVar6 = FUN_00552340(pcVar15);
  if ((iVar6 != 0) && (*(int *)((int)this + 0x8c) != 0)) {
    if (*(int *)(*(int *)((int)this + 0x8c) + 8) == 0) {
      local_70 = 1.4013e-45;
      FUN_0047f22c(iVar6 + 0x5c);
      piVar7 = (int *)(local_78 + 0x164);
      *(byte *)(*piVar7 + 0x79) = *(byte *)(*piVar7 + 0x79) & 0xfe;
      if (*(int *)((int)this + 0x40) != 0) {
        *(byte *)(*piVar7 + 0x7a) = *(byte *)(*piVar7 + 0x7a) & 0xfe;
      }
      *(byte *)(*piVar7 + 0x78) = *(byte *)(*piVar7 + 0x78) & 0xfe;
    }
    else {
      local_70 = 0.0;
      FUN_0047f22c(iVar6 + 0x5c);
      piVar7 = (int *)(local_78 + 0x164);
      *(byte *)(*piVar7 + 0x78) = *(byte *)(*piVar7 + 0x78) | 1;
      *(byte *)(*piVar7 + 0x7a) = *(byte *)(*piVar7 + 0x7a) | 1;
      *(byte *)(*piVar7 + 0x79) = *(byte *)(*piVar7 + 0x79) | 1;
    }
  }
  local_74 = 0;
  piVar7 = (int *)((int)this + 0x48);
  if ((*(int *)((int)this + 0x4c) - *piVar7 & 0xfffffffcU) != 0) {
    local_74 = *(int *)(*piVar7 + *(int *)((int)this + 100) * 4);
  }
  if (((*(int *)((int)this + 0xec) != 0) &&
      (piVar3 = *(int **)((int)this + 0x8c), piVar3 != (int *)0x0)) && (piVar3[2] == 0)) {
    iVar6 = *piVar3;
    iVar8 = FUN_00466e62(iVar6);
    if (iVar8 != 0) {
      if ((*(int *)((int)this + 0xf0) == 0) || (iVar6 == local_74)) {
        iVar6 = *(int *)((int)this + 0x60);
        if (iVar6 != 0) {
          puVar9 = (undefined4 *)FUN_005169e2();
          iVar6 = FUN_0045ec3d(extraout_ECX,puVar9,iVar6);
          FUN_005169e2();
          FUN_0045ebda(iVar6);
          FUN_0050d991((int)this);
          iVar6 = FUN_0045ec3d(extraout_ECX_00,piVar7,local_74);
          *(int *)((int)this + 100) = iVar6;
          if ((iVar6 == -1) || (*(int *)((int)this + 0x68) + -1 < iVar6)) {
            *(int *)((int)this + 100) = *(int *)((int)this + 0x68) + -1;
          }
          if ((*(int *)((int)this + 0x4c) - *piVar7 & 0xfffffffcU) != 0) {
            FUN_0050b911((int)this,local_78);
          }
          *(undefined4 *)((int)this + 0x60) = 0;
        }
        iVar6 = **(int **)((int)this + 0x8c);
        if ((iVar6 != 0) && (local_68 = FUN_00466e62(iVar6), local_68 != 0)) {
          FUN_004ba56e(iVar6);
          iVar8 = local_68;
          FUN_00476569(*(int *)(local_68 + 0x214),-1,0);
          FUN_0045a742(iVar8,*(undefined4 **)(*(int *)(DAT_007a08e8[0x13] + 8) + 8));
          iVar6 = *(int *)(*(int *)(DAT_007992bc + 100) + 0x878) * 0x1b0;
          pfVar2 = (float *)(iVar6 + 0x1c + *(int *)(DAT_007992bc + 100));
          fVar12 = *pfVar2 * 0.01;
          fVar13 = pfVar2[1] * 0.01;
          local_70 = pfVar2[2] * 0.01;
          local_64 = fVar12;
          local_60 = fVar13;
          local_5c = local_70;
          FUN_0065ed80(iVar6,&local_64);
          local_5c = local_70;
          local_64 = fVar12;
          local_60 = fVar13;
          FUN_0065ee80(*(int *)(iVar8 + 0x1a8));
          FUN_00458247();
          local_64 = 0.0;
          local_60 = 0.0;
          local_5c = 0.0;
          FUN_0065f7d0();
          iVar6 = *(int *)(iVar8 + 0x1a8);
          *(undefined4 *)(iVar6 + 0x1090) = 0;
          *(undefined4 *)(iVar6 + 0x1088) = 0x3f800000;
          *(undefined4 *)(iVar6 + 0x108c) = 0x3f800000;
          FUN_0045c249();
          FUN_004ce916(DAT_007a08e8);
          FUN_004ced50(this_00,iVar8);
          if (*(int *)(*(int *)(DAT_007a08e8[0xe9] + 0x66c) + 4) == 0) {
            *(undefined4 *)(*(int *)(DAT_007a08e8[0xe9] + 0x66c) + 4) = 1;
          }
          if (*(int *)((int)this + 0x10) != 0) {
            FUN_0050cae3();
          }
        }
      }
      else {
        FUN_004ba56e(local_74);
      }
      *(undefined4 *)((int)this + 0xec) = 0;
    }
  }
  iVar6 = local_78;
  if ((*(int *)((int)this + 0x60) != 0) || (*(int *)((int)this + 0x10) != 0)) goto LAB_0050d97a;
  piVar7 = (int *)((int)this + 0x5c);
  local_30 = piVar7;
  if (*piVar7 != -1) {
    if (*piVar7 == 1) {
      FUN_0050cbb9((int)this,local_78);
    }
    *piVar7 = -1;
    goto LAB_0050d97a;
  }
  local_68 = *(int *)(local_78 + 0x148);
  local_70 = 0.0;
  iVar8 = FUN_0050c783((int)this);
  if (iVar8 != 0) goto LAB_0050d97a;
  local_74 = 0;
  if ((*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) & 0xfffffffcU) != 0) {
    uVar10 = *(uint *)((int)this + 100) %
             (uint)(*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2);
    *(uint *)((int)this + 100) = uVar10;
    local_74 = *(int *)(*(int *)((int)this + 0x48) + uVar10 * 4);
  }
  piVar7 = DAT_007a08e8;
  if (((DAT_007a08e8[0x10d] == 0) || (DAT_007a09f4 == 0)) && (*(int *)((int)this + 0x40) != 0)) {
    pbVar1 = (byte *)(*(int *)(iVar6 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  else {
    pbVar1 = (byte *)(*(int *)(iVar6 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
  }
  fVar12 = *(float *)(piVar7[1] + 0x24) + *(float *)((int)this + 0x70);
  *(float *)((int)this + 0x70) = fVar12;
  if (((0.5 < fVar12) && (*(int *)((int)this + 0xf0) != 0)) && (*(int *)((int)this + 0xec) == 0)) {
    *(int *)((int)this + 0xf0) = 0;
    piVar3 = *(int **)((int)this + 0x8c);
    *(undefined4 *)((int)this + 0x70) = 0;
    if ((*piVar3 != local_74) || (bVar5 = FUN_0050dab0(local_74), CONCAT31(extraout_var,bVar5) == 0)
       ) {
      if (*piVar3 == local_74) {
        *piVar3 = 0;
      }
      *(int *)(*(int *)((int)this + 0x8c) + 4) = local_74;
      *(undefined4 *)((int)this + 0xec) = 1;
    }
  }
  local_6c = *(int *)((int)this + 0xf0);
  local_54 = *(int *)((int)this + 100);
  if (local_68 == 3) {
    if (0 < local_54) {
      iVar6 = local_54 + -1;
LAB_0050d7cc:
      *(int *)((int)this + 100) = iVar6;
      *(undefined4 *)((int)this + 0xf0) = 1;
    }
  }
  else if (local_68 == 4) {
    if (local_54 < *(int *)((int)this + 0x68) + -1) {
      iVar6 = local_54 + 1;
      goto LAB_0050d7cc;
    }
  }
  else if (local_68 == 5) {
    if (((*(int *)((int)this + 0x8c) == 0) || (*(int *)(*(int *)((int)this + 0x8c) + 8) == 0)) &&
       (local_6c == 0)) {
      FUN_005520a0(0,0);
      if ((*(int *)(DAT_007992a8 + 0x24) != 2) ||
         (piVar7 = (int *)FUN_005169e2(), (piVar7[1] - *piVar7 & 0xfffffffcU) != 200)) {
        if (DAT_007a08e8[0x10d] == 0) {
          FUN_0050c10e(local_78);
        }
        else {
          FUN_0050c335((int)this,local_78);
        }
        piVar7 = DAT_007a08e8;
        pvVar4 = *(void **)(DAT_007a08e8[0xe9] + 0x66c);
        *(undefined4 *)((int)pvVar4 + 0x498) = 0;
        *(undefined4 *)((int)pvVar4 + 0x48c) = 0;
        fVar11 = (float10)FUN_0041293c(pvVar4,0.0);
        FUN_004129be(*(void **)(piVar7[0xe9] + 0x66c),(float)fVar11);
        FUN_004152a3(this_02,"SelectCar",0,0,0);
        goto LAB_0050d97a;
      }
      FUN_0040c3eb(&local_64);
      FUN_0040c3eb(local_40);
      FUN_0040c436(local_50);
      FUN_005513a0(2,local_50,local_40,&local_64,0,0);
      if (local_50[0] != 0) {
        FUN_0056e3b0(local_50[0]);
      }
      if (local_40[0] != 0) {
        FUN_0056e3b0(local_40[0]);
      }
      piVar7 = DAT_007a08e8;
      if (local_64 != 0.0) {
        FUN_0056e3b0((int)local_64);
        piVar7 = DAT_007a08e8;
      }
    }
  }
  else if (local_68 == 6) {
    if ((((piVar7[0x10d] == 0) || (DAT_007a09f4 == 0)) &&
        ((*(int *)((int)this + 0x8c) == 0 || (*(int *)(*(int *)((int)this + 0x8c) + 8) == 0)))) &&
       (((local_6c == 0 && (*(int *)((int)this + 0x40) != 0)) && (*(int *)((int)this + 0x68) != 0)))
       ) {
      iVar6 = FUN_0046b455();
      FUN_00407ccd(this_01,iVar6);
      FUN_0040c436(&local_64);
      FUN_0040c4c2((uint *)&local_64);
      FUN_0040c4c2((uint *)&local_64);
      FUN_0040c4c2((uint *)&local_64);
      FUN_0040c436(local_40);
      FUN_0040c436(local_50);
      FUN_005513a0(4,(int *)&local_64,local_50,local_40,local_30,1);
      if (local_50[0] != 0) {
        FUN_0056e3b0(local_50[0]);
      }
      if (local_40[0] != 0) {
        FUN_0056e3b0(local_40[0]);
      }
      FUN_005520a0(0,0);
      if (local_64 != 0.0) {
        FUN_0056e3b0((int)local_64);
      }
      goto LAB_0050d97a;
    }
  }
  else if (local_68 == 8) {
    if (((*(int *)((int)this + 0x8c) == 0) || (*(int *)(*(int *)((int)this + 0x8c) + 8) == 0)) &&
       (local_6c == 0)) {
      *(undefined4 *)(*(int *)(piVar7[0xe9] + 0x66c) + 0x498) = 0;
      *(undefined4 *)(*(int *)(piVar7[0xe9] + 0x66c) + 0x48c) = 0;
      fVar11 = (float10)FUN_0041293c(*(void **)(piVar7[0xe9] + 0x66c),0.0);
      FUN_004129be(*(void **)(piVar7[0xe9] + 0x66c),(float)fVar11);
      _DAT_00779ae0 = 0;
      pcVar15 = "CarLogBook";
      _DAT_00779ae8 = 0x3e99999a;
      _DAT_00779ae4 = 500;
      uVar14 = 6;
      goto LAB_0050cea7;
    }
  }
  else if (local_68 == 9) {
    if (((*(int *)((int)this + 0x8c) == 0) || (*(int *)(*(int *)((int)this + 0x8c) + 8) == 0)) &&
       ((local_6c == 0 && (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x2c) != 0)))) {
      FUN_00551ae0(*(int *)(local_78 + 0xcc),1,"debug_carsetupSel");
      piVar7 = DAT_007a08e8;
    }
  }
  else if ((local_68 == 0xc) &&
          (((iVar6 = *(int *)((int)this + 0x8c), iVar6 == 0 || (*(int *)(iVar6 + 8) == 0)) &&
           (local_6c == 0)))) {
    if (*(int *)((int)this + 0xc) == *(int *)(piVar7[0x13] + 0x40)) {
      FUN_0050cae3();
    }
    else {
      *(int *)(iVar6 + 4) = *(int *)((int)this + 0xc);
      *(undefined4 *)((int)this + 0xec) = 1;
      *(undefined4 *)((int)this + 0x10) = 1;
    }
    FUN_005520a0(0,0);
    piVar7 = DAT_007a08e8;
  }
  iVar6 = local_78;
  if (*(int *)((int)this + 0xf0) != 0) {
    if (local_6c == 0) {
      FUN_004ba56e(0);
      piVar7 = DAT_007a08e8;
    }
    iVar6 = local_78;
    if (local_54 != *(int *)((int)this + 100)) {
      FUN_0050b911((int)this,local_78);
      piVar7 = DAT_007a08e8;
      *(undefined4 *)((int)this + 0x70) = 0;
    }
  }
  iVar8 = *(int *)(iVar6 + 0xcc);
  if ((*(float *)(iVar8 + 0x194) != 0.0) || (*(float *)(iVar8 + 400) != 0.0)) {
    if (*(int *)((int)this + 0x104) == 0) {
      FUN_004152a3((void *)(iVar8 + 0x180),"SelectCarPan",1,0,0);
      piVar7 = DAT_007a08e8;
      *(undefined4 *)((int)this + 0x104) = 1;
      iVar6 = local_78;
    }
    local_70 = 1.4013e-45;
  }
  fVar12 = 0.0;
  pvVar4 = *(void **)(piVar7[0xe9] + 0x66c);
  *(float *)((int)pvVar4 + 0x498) = -0.0 - *(float *)(*(int *)(iVar6 + 0xcc) + 0x194);
  *(float *)((int)pvVar4 + 0x48c) = -0.0 - *(float *)(*(int *)(iVar6 + 0xcc) + 400);
  FUN_0041293c(pvVar4,*(float *)(*(int *)(iVar6 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(piVar7[0xe9] + 0x66c),*(float *)(*(int *)(iVar6 + 0xcc) + 0x198));
  if (DAT_007a08ec != 0) {
    if ((local_68 == 1) && (DAT_0076b3e4 = DAT_0076b3e4 + -1, DAT_0076b3e4 < 0)) {
      DAT_0076b3e4 = 0;
    }
    else if (local_68 == 2) {
      iVar6 = DAT_0076b3e4 + 1;
      DAT_0076b3e4 = 5;
      if (iVar6 < 6) {
        DAT_0076b3e4 = iVar6;
      }
    }
  }
  pfVar2 = (float *)((int)this + 0xfc);
  if (local_70 == 0.0) {
    *pfVar2 = *(float *)(piVar7[1] + 0x24) + *pfVar2;
  }
  else {
    *pfVar2 = fVar12;
    *(undefined4 *)((int)this + 0x100) = 1;
  }
  if (10.0 < *pfVar2) {
    FUN_0050c28f(*(int *)((int)this + 0x100),(uint)(*(int *)((int)this + 0xec) == 0));
    *(undefined4 *)((int)this + 0x104) = 0;
    *(int *)((int)this + 0x100) = 0;
  }
LAB_0050d97a:
  __security_check_cookie(local_c ^ (uint)auStack_7c);
  return;
}

