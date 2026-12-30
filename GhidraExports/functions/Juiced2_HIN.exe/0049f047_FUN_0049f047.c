// FUN_0049f047 at 0049f047

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0049f047(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_ECX_01;
  void *this_00;
  float fVar7;
  char *pcVar8;
  undefined1 auStack_64 [4];
  uint local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  int local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_64;
  local_50 = param_1;
  local_54 = *(int **)(param_1 + 0x148);
  FUN_004f1cb2();
  bVar2 = FUN_0068da30();
  local_58 = CONCAT31(extraout_var,bVar2);
  if ((local_58 == 0) || (*(int *)((int)this + 0xa8) != 0)) {
    pbVar3 = (byte *)(*(int *)(local_50 + 0x164) + 0x78);
    iVar5 = 6;
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  else {
    pbVar3 = (byte *)(*(int *)(local_50 + 0x164) + 0x78);
    iVar5 = 6;
    do {
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = pbVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  pcVar8 = "LOADING";
  FUN_00408cd6();
  iVar5 = FUN_00552340(pcVar8);
  if (iVar5 != 0) {
    bVar2 = local_58 != 0;
    if (bVar2) {
      FUN_00564870(iVar5,-1);
    }
    local_5c = (int *)(uint)bVar2;
    FUN_0047f22c(iVar5 + 0x5c);
  }
  piVar1 = *(int **)(*(int *)((int)this + 0xb0) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
  iVar5 = (piVar1[9] << 0x15) >> 0x1d;
  local_5c = piVar1;
  if ((iVar5 == 2) || (iVar5 == 0)) {
    FUN_00564870(*(int *)((int)this + 0x14),-1);
    iVar5 = *(int *)((int)this + 0x14) + 0x5c;
    if ((*(byte *)(piVar1 + 9) & 0x80) == 0) {
      local_60 = 1;
    }
    else {
      local_60 = 0;
    }
  }
  else {
    FUN_00564870(*(int *)((int)this + 0x14),-1);
    local_60 = (uint)((*(byte *)(piVar1 + 9) & 0x80) == 0);
    iVar5 = *(int *)((int)this + 0x14) + 0x5c;
  }
  FUN_0047f22c(iVar5);
  FUN_0040ac79("DNACharacter_CreateAvatar");
  if (local_58 == 0) {
    local_48 = local_48 + 1000.0;
  }
  FUN_0040ad0d("DNACharacter_CreateAvatar");
  FUN_004ff12f((int *)((int)this + 0x44),&local_4c);
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x368) + 0x10) != 0) {
    FUN_0040ac79("DNAStrand_FaceOffBank");
    FUN_0040ad0d("DNAStrand_FaceOffBank");
    FUN_00495f18(*(undefined4 *)((int)this + 0x20),&local_3c);
    puVar4 = (undefined4 *)FUN_0040ac79("DNACharacter_CreateAvatar");
    local_3c = *puVar4;
    local_38 = puVar4[1];
    local_34 = puVar4[2];
    puVar4 = (undefined4 *)FUN_0040ad0d("DNACharacter_CreateAvatar");
    local_4c = *puVar4;
    local_48 = (float)puVar4[1];
    local_44 = puVar4[2];
    FUN_004ff12f((int *)((int)this + 0x44),&local_3c);
  }
  FUN_00496a0f(*(int *)((int)this + 0x20));
  piVar1 = local_5c;
  fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x1c);
  *(float *)((int)this + 0x1c) = fVar7;
  if (((0.5 < fVar7) && (*(int *)((int)this + 0xa8) != 0)) && (local_58 != 0)) {
    FUN_004f3ee7(*(int **)((int)this + 0x38),local_5c);
    FUN_004ff0d4((int *)((int)this + 0x44),(int *)0x0);
    FUN_004fdf94(*(int **)((int)this + 0x3c),0);
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0xa8) = 0;
    iVar5 = FUN_00555d30();
    uVar6 = extraout_ECX;
    if (*(float *)(iVar5 + 0x10c) != *(float *)((int)this + 0x24)) {
      iVar5 = FUN_00555d30();
      *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(iVar5 + 0x10c);
      iVar5 = piVar1[0x45];
      if (iVar5 != 0) {
        FUN_0056f0c0();
      }
      FUN_0049dc20(iVar5);
      FUN_0049619b(*(int *)((int)this + 0x20));
      uVar6 = extraout_ECX_00;
    }
    FUN_00409a6f(uVar6,local_2c);
    FUN_00564960();
    FUN_00409a8b(extraout_ECX_01,local_2c);
  }
  if (0 < (int)local_54) {
    if ((int)local_54 < 3) {
      if (*(int *)((int)this + 0xac) != *(int *)(*(int *)((int)this + 0xc) + 0x1c4)) {
        *(undefined4 *)((int)this + 0x1c) = 0;
        *(undefined4 *)((int)this + 0xa8) = 1;
      }
    }
    else if (local_54 == (int *)&DAT_00000005) {
      if ((local_58 != 0) && (*(int *)((int)this + 0xa8) == 0)) {
        iVar5 = FUN_004a99a3();
        FUN_004a9c81(iVar5);
        iVar5 = FUN_004a99a3();
        local_54 = *(int **)(iVar5 + 0x88);
        FUN_004aefbf((int)local_54,1,
                     *(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8),1);
        FUN_004aefbf((int)local_54,0,piVar1,2);
        iVar5 = FUN_004a99a3();
        *(int **)(iVar5 + 0x8c) = piVar1;
        _DAT_0077c354 = 0;
        FUN_00551ae0(*(int *)(local_50 + 0xcc),1,"racelab_track");
        *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
      }
    }
    else if (local_54 == (int *)0x6) {
      if ((local_58 != 0) && (*(int *)((int)this + 0xa8) == 0)) {
        *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
        iVar5 = *(int *)((int)this + 0x20);
        if (iVar5 != 0) {
          FUN_0056f0c0();
        }
        FUN_0049e5f5(iVar5);
        _DAT_0077fc7c = 3;
        FUN_00551ae0(*(int *)(local_50 + 0xcc),1,"Crew_DNA_Detail");
        FUN_004152a3(this_00,"DNAView",0,0,0);
        FUN_0040ac79("DNAStrand_DriverBank01");
        local_44 = 0;
        local_48 = 0.0;
        local_4c = 0;
        FUN_00495f18(*(undefined4 *)((int)this + 0x20),&local_3c);
      }
    }
    else if ((local_54 == (int *)0xc) && (local_58 != 0)) {
      iVar5 = FUN_004a99a3();
      *(undefined4 *)(iVar5 + 0x2c) = 0;
      iVar5 = FUN_004a99a3();
      if (*(int *)(iVar5 + 0x88) != 0) {
        FUN_00402486();
        *(int *)(iVar5 + 0x88) = 0;
      }
      local_54 = (int *)(local_50 + 0xcc);
      FUN_005520a0(0,0);
      FUN_00551ae0(*local_54,1,"dnalab_menu");
      *(undefined4 *)((int)this + 0xc0) = 0;
    }
  }
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  __security_check_cookie(local_c ^ (uint)auStack_64);
  return;
}

