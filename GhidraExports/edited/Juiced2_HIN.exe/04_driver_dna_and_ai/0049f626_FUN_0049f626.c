// FUN_0049f626 at 0049f626

void __thiscall FUN_0049f626(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *this_00;
  int *extraout_EDX;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  char *pcVar13;
  undefined1 auStack_64 [4];
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int local_3c [4];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_64;
  local_54 = param_1;
  uVar1 = FUN_0056a1a0("DRIVERMENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  iVar2 = FUN_0056a1a0("DATE",0);
  *(int *)((int)this + 0x10) = iVar2;
  local_58 = 1;
  FUN_0047f22c(iVar2 + 0x5c);
  uVar1 = FUN_0056a1a0("PORTRAITBOX",0);
  *(undefined4 *)((int)this + 0x18) = uVar1;
  uVar1 = FUN_0056a1a0("LOGOBOX",0);
  *(undefined4 *)((int)this + 0x1c) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 1;
  FUN_004a99a3();
  FUN_004aa688();
  piVar3 = FUN_004bd9fa();
  iVar2 = *(int *)(piVar3[4] * 0x70 + *piVar3);
  local_5c = iVar2;
  piVar3 = FUN_004bd9fa();
  local_60 = *(uint *)(piVar3[4] * 0x70 + *piVar3);
  if ((*(int *)(*(int *)((int)this + 0xc) + 0x194) - *(int *)(*(int *)((int)this + 0xc) + 400) &
      0xfffffffcU) != 0) {
    puVar4 = FUN_004bd9fa();
    FUN_00555530(puVar4[4]);
    FUN_00457a84();
    if (iVar2 != 0) {
      local_4c = *(int *)(iVar2 + 0x14);
      uStack_48 = *(undefined4 *)(iVar2 + 0x18);
      uStack_44 = *(undefined4 *)(iVar2 + 0x1c);
      uStack_40 = *(undefined4 *)(iVar2 + 0x20);
    }
    FUN_00409a6f(extraout_ECX,local_2c);
    FUN_00564960();
    FUN_00409a8b(extraout_ECX_00,local_2c);
    FUN_00408cd6();
    FUN_0040c3a8();
    FUN_00408cd6();
    piVar3 = extraout_EDX;
    FUN_00639400(extraout_EDX,&local_50,"textures",0,2,3);
    FUN_0044acb6();
    FUN_0040c332(&local_50);
    if (local_5c != 0) {
      if (*(int *)(local_60 + 0x408) == 0) {
        pcVar13 = *(char **)(local_60 + 0xc);
        iVar2 = __stricmp(&DAT_0071dd88,pcVar13);
        if (iVar2 == 0) {
          FUN_00570730(pcVar13,local_2c,"Celeb_Cisse");
        }
        else {
          FUN_00570730(pcVar13,local_2c,"Celeb_%s");
        }
        FUN_00548270(local_2c);
        uVar1 = extraout_ECX_01;
      }
      else {
        FUN_00548490(*(undefined4 *)((int)this + 0x18),(int *)(local_60 + 0x40c));
        uVar1 = extraout_ECX_02;
      }
      FUN_00570730(uVar1,local_2c,"Celeb_%s_logo");
      iVar2 = FUN_00548270(local_2c);
      local_60 = (uint)(iVar2 == 0);
      FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
    }
    FUN_00408cd6();
    FUN_0044acb6();
    FUN_0040ac79("DNAStrand_CelebBank");
    FUN_0040ad0d("DNAStrand_CelebBank");
    piVar5 = FUN_00571db0();
    puVar4 = (undefined4 *)FUN_0056e300(0x490,0x10,0,0,piVar5);
    if (puVar4 != (undefined4 *)0x0) {
      iVar12 = 0;
      fVar9 = 0.0;
      fVar10 = 0.0;
      fVar11 = 0.0;
      uVar1 = 0x45b3a000;
      uVar7 = 0;
      fVar8 = 0.0;
      iVar2 = *(int *)(local_5c + 0x114);
      if (iVar2 != 0) {
        FUN_0056f0c0();
      }
      FUN_0049593f(puVar4,*(undefined4 *)(*(int *)(DAT_007a0a7c + 8) + 8),iVar2,uVar1,uVar7,fVar8,
                   piVar3,fVar9,fVar10,fVar11,piVar5,iVar12);
    }
    FUN_00453954();
    FUN_0042a213();
    if (local_60 != 0) {
      FUN_0056f0d0();
    }
    FUN_00495f18(*(undefined4 *)((int)this + 0x20),&local_4c);
    FUN_0040c332(&local_58);
  }
  FUN_004012fd();
  this_00 = extraout_ECX_03;
  if (local_58 != 0) {
    FUN_0056f0d0();
    local_58 = 0;
    this_00 = extraout_ECX_04;
  }
  *(undefined4 *)((int)this + 0x2c) = DAT_00773250;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x90) = 1;
  *(undefined4 *)((int)this + 0x98) = 0;
  FUN_004152a3(this_00,"DNA_SelectCar",0,0,0);
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[2] = 0;
    puVar4[1] = 0;
    *puVar4 = 0;
  }
  *(undefined4 **)((int)this + 0x28) = puVar4;
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 0x1c4);
  piVar3 = FUN_004bd9fa();
  local_50 = *(int *)(*(int *)(iVar2 * 0x70 + *piVar3) + 0x400);
  **(undefined4 **)((int)this + 0x28) = 0;
  *(int *)(*(int *)((int)this + 0x28) + 4) = local_50;
  local_5c = FUN_0056a1a0("DRIVER_SPEC",0);
  FUN_0040c3c2(local_3c);
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 0x1c4);
  piVar3 = FUN_004bd9fa();
  if (*(int *)(*(int *)(iVar2 * 0x70 + *piVar3) + 0x408) == 0) {
    FUN_0040c436(&local_4c);
    iVar2 = local_5c;
    FUN_005649e0();
    local_60 = 0;
    FUN_0047f22c(iVar2 + 0x5c);
    *(ushort *)(local_5c + 0x1f8) = *(ushort *)(local_5c + 0x1f8) | 0x30;
    *(undefined4 *)(local_5c + 0x1e8) = 0;
    if (local_4c != 0) {
      FUN_0056e3b0(local_4c);
    }
  }
  else {
    local_60 = 1;
    FUN_0047f22c(local_5c + 0x5c);
  }
  FUN_0050b118();
  FUN_0050b2bb(1);
  pcVar13 = "LOADING";
  *(undefined4 *)((int)this + 0x90) = 1;
  FUN_00408cd6();
  iVar2 = FUN_00552340(pcVar13);
  if (*(int *)(*(int *)((int)this + 0x28) + 8) == 0) {
    if (iVar2 != 0) {
      local_60 = 1;
      FUN_0047f22c(iVar2 + 0x5c);
    }
    pbVar6 = (byte *)(*(int *)(local_54 + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar6 = *pbVar6 & 0xfe;
      pbVar6 = pbVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else {
    if (iVar2 != 0) {
      FUN_0040c436(&local_4c);
      FUN_005649e0();
      local_60 = 0;
      FUN_0047f22c(iVar2 + 0x5c);
      if (local_4c != 0) {
        FUN_0056e3b0(local_4c);
      }
    }
    pbVar6 = (byte *)(*(int *)(local_54 + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar6 = *pbVar6 | 1;
      pbVar6 = pbVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  *(undefined4 *)((int)this + 0x9c) = 0;
  if (local_3c[0] != 0) {
    FUN_0056e3b0(local_3c[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_64);
  return;
}

