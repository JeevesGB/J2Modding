// FUN_004a17bc at 004a17bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004a17bc(void *this,int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar9;
  undefined4 extraout_ECX_01;
  void *this_00;
  float fVar10;
  char *pcVar11;
  uint *puVar12;
  int local_8c;
  int local_88;
  undefined4 *local_84;
  uint local_80;
  int *local_7c;
  int local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_64 [4];
  int *local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_8c;
  local_8c = param_1;
  local_78 = *(int *)(param_1 + 0x148);
  iVar3 = FUN_004a99a3();
  local_84 = FUN_004ac8b5(iVar3);
  local_7c = *(int **)(*(int *)((int)this + 0xa8) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4)
  ;
  FUN_004f1cb2();
  bVar2 = FUN_0068da30();
  local_88 = CONCAT31(extraout_var,bVar2);
  if ((local_88 == 0) || (*(int *)((int)this + 0xa0) != 0)) {
    pbVar4 = (byte *)(*(int *)(local_8c + 0x164) + 0x78);
    iVar3 = 6;
    do {
      *pbVar4 = *pbVar4 | 1;
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else {
    pbVar4 = (byte *)(*(int *)(local_8c + 0x164) + 0x78);
    iVar3 = 6;
    do {
      *pbVar4 = *pbVar4 & 0xfe;
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  pcVar11 = "LOADING";
  FUN_00408cd6();
  iVar3 = FUN_00552340(pcVar11);
  if (iVar3 != 0) {
    bVar2 = local_88 != 0;
    if (bVar2) {
      FUN_00564870(iVar3,-1);
    }
    local_80 = (uint)bVar2;
    FUN_0047f22c(iVar3 + 0x5c);
  }
  FUN_0040ac79("DNACharacter_CreateAvatar");
  if (local_88 == 0) {
    local_70 = local_70 + 1000.0;
  }
  FUN_0040ad0d("DNACharacter_CreateAvatar");
  FUN_004ff12f((int *)((int)this + 0x38),&local_74);
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x368) + 0x10) != 0) {
    FUN_0040ac79("DNAStrand_DriverBank");
    FUN_0040ad0d("DNAStrand_DriverBank");
    FUN_00495f18(*(undefined4 *)((int)this + 0x14),local_64);
    FUN_0040ac79("DNACharacter_CreateAvatar");
    FUN_0040ad0d("DNACharacter_CreateAvatar");
    FUN_004ff12f((int *)((int)this + 0x38),local_64);
  }
  local_80 = 0;
  iVar3 = FUN_004a99a3();
  if ((*(int *)(iVar3 + 4) == 3) && (iVar3 = FUN_004a99a3(), *(int *)(iVar3 + 8) == 2)) {
    if ((local_84[10] - local_84[9] & 0xfffffffc) == 8) {
      local_80 = *(int *)(local_84[9] + 4);
    }
  }
  else {
    iVar3 = FUN_004a8b2b();
    iVar3 = *(int *)(iVar3 + 0x88);
    FUN_004a8b2b();
    local_80 = FUN_004a951f(iVar3);
  }
  FUN_00496a0f(*(int *)((int)this + 0x14));
  piVar6 = local_7c;
  fVar10 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0xa4);
  *(float *)((int)this + 0xa4) = fVar10;
  if (((0.5 < fVar10) && (*(int *)((int)this + 0xa0) != 0)) && (local_88 != 0)) {
    FUN_004f3ee7(*(int **)((int)this + 0x2c),local_7c);
    FUN_004ff0d4((int *)((int)this + 0x38),(int *)0x0);
    FUN_004fdf94(*(int **)((int)this + 0x30),0);
    *(undefined4 *)((int)this + 0xa4) = 0;
    *(undefined4 *)((int)this + 0xa0) = 0;
    iVar3 = FUN_00555d30();
    uVar9 = extraout_ECX;
    if (*(float *)(iVar3 + 0x10c) != *(float *)((int)this + 0x18)) {
      iVar3 = FUN_00555d30();
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar3 + 0x10c);
      iVar3 = piVar6[0x45];
      if (iVar3 != 0) {
        FUN_0056f0c0();
      }
      FUN_0049dc20(iVar3);
      FUN_0049619b(*(int *)((int)this + 0x14));
      uVar9 = extraout_ECX_00;
    }
    local_54 = piVar6 + 5;
    FUN_00409a6f(uVar9,local_50);
    FUN_00564960();
    FUN_00409a8b(extraout_ECX_01,local_50);
  }
  if (0 < local_78) {
    if (local_78 < 3) {
      if (*(int *)((int)this + 0x9c) != *(int *)(*(int *)((int)this + 0xc) + 0x1c4)) {
        *(undefined4 *)((int)this + 0xa0) = 1;
        *(undefined4 *)((int)this + 0xa4) = 0;
      }
    }
    else if (local_78 == 5) {
      if (local_88 != 0) {
        FUN_005520a0(0,0);
        if (local_80 == 0) {
          iVar3 = FUN_004a99a3();
          if ((*(int *)(iVar3 + 4) == 3) && (iVar3 = FUN_004a99a3(), *(int *)(iVar3 + 8) == 2)) {
            iVar3 = local_84[10];
            piVar6 = local_84 + 9;
            iVar5 = *piVar6;
            puVar12 = (uint *)&DAT_00722130;
            iVar7 = FUN_00555d30();
            puVar1 = local_84;
            FUN_004aee9e(local_7c,iVar3 - iVar5 >> 2,*(int *)(iVar7 + 0x10c),puVar12);
            **(undefined4 **)(*piVar6 + puVar1[4] * 4) = 1;
          }
          else {
            puVar1 = local_84;
            piVar6 = local_84 + 9;
            FUN_004aee9e(local_7c,local_84[10] - *piVar6 >> 2,-1,(uint *)0x0);
            iVar3 = FUN_004a8b2b();
            **(undefined4 **)(*piVar6 + puVar1[4] * 4) = *(undefined4 *)(iVar3 + 0x88);
            iVar3 = *(int *)(*piVar6 + puVar1[4] * 4);
            FUN_004a8b2b();
            uVar8 = FUN_004a9551(piVar6);
            *(uint *)(iVar3 + 8) = uVar8;
          }
          iVar3 = FUN_004a99a3();
          if ((*(int *)(iVar3 + 4) == 3) && (iVar3 = FUN_004a99a3(), *(int *)(iVar3 + 8) == 2)) {
            pcVar11 = "dnalab_verus";
            goto LAB_004a1bdf;
          }
        }
        else {
          FUN_004f3ee7(*(int **)(local_80 + 0x50),
                       *(int **)(*(int *)((int)this + 0xa8) +
                                *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4));
        }
        iVar3 = FUN_004a99a3();
        if (*(int *)(iVar3 + 0x49c) == 0) goto LAB_004a1bf9;
        pcVar11 = "racelab_car_sel";
LAB_004a1bfe:
        FUN_00551ae0(*(int *)(local_8c + 0xcc),1,pcVar11);
      }
    }
    else if (local_78 == 6) {
      if ((local_88 != 0) && (*(int *)((int)this + 0xa0) == 0)) {
        iVar3 = *(int *)((int)this + 0x14);
        if (iVar3 != 0) {
          FUN_0056f0c0();
        }
        FUN_0049e5f5(iVar3);
        _DAT_0077fc7c = 4;
        local_78 = *(int *)(*(int *)((int)this + 0xc) + 0x1c4);
        fVar10 = (float)local_78;
        if (local_78 < 0) {
          fVar10 = fVar10 + 4.2949673e+09;
        }
        *(float *)((int)this + 0x1c) = fVar10;
        FUN_00551ae0(*(int *)(local_8c + 0xcc),1,"crew_dna_detail");
        FUN_004152a3(this_00,"DNAView",0,0,0);
        FUN_0040ac79("DNAStrand_DriverBank01");
        FUN_0040ad0d("DNAStrand_DriverBank01");
        FUN_00495f18(*(undefined4 *)((int)this + 0x14),local_64);
      }
    }
    else if ((local_78 == 0xc) && (local_88 != 0)) {
      FUN_005520a0(0,0);
      *(undefined4 *)((int)this + 0x1c) = 0xbf800000;
      iVar3 = FUN_004a99a3();
      if (*(int *)(iVar3 + 0x49c) != 0) {
        iVar3 = FUN_004a8b2b();
        iVar3 = *(int *)(iVar3 + 0x88);
        FUN_004a8b2b();
        iVar5 = FUN_004a951f(iVar3);
        if (iVar5 != 0) {
          FUN_004a8b2b();
          iVar5 = FUN_004a94f1(iVar3);
          if (iVar5 != 0) {
            FUN_004af0e1(iVar3);
          }
          FUN_004a8b2b();
          iVar3 = FUN_004a94f1(iVar3);
          if (iVar3 == 0) {
            piVar6 = FUN_004a50c3(&local_88);
            *(undefined4 *)(*piVar6 + 0xc) = 0;
            if (local_88 != 0) {
              FUN_0056f0d0();
              local_88 = 0;
            }
          }
        }
      }
      iVar3 = FUN_004a99a3();
      if ((*(int *)(iVar3 + 4) == 3) && (iVar3 = FUN_004a99a3(), *(int *)(iVar3 + 8) == 2)) {
        pcVar11 = "dnalab_menu";
LAB_004a1bdf:
        FUN_00551ae0(*(int *)(local_8c + 0xcc),1,pcVar11);
        goto LAB_004a1e45;
      }
LAB_004a1bf9:
      pcVar11 = "racelab_grid";
      goto LAB_004a1bfe;
    }
  }
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
LAB_004a1e45:
  __security_check_cookie(local_c ^ (uint)&local_8c);
  return;
}

