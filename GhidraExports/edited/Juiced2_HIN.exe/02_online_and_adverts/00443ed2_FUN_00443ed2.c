// FUN_00443ed2 at 00443ed2

void FUN_00443ed2(int param_1)

{
  uint uVar1;
  void *this;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  void *this_00;
  undefined4 extraout_ECX;
  char *pcVar8;
  undefined1 auStack_1b4 [4];
  int local_1b0;
  int local_1ac;
  int aiStack_1a4 [4];
  int aiStack_194 [4];
  int local_184;
  int aiStack_180 [4];
  int local_170;
  int *local_16c;
  undefined **ppuStack_168;
  undefined **ppuStack_120;
  undefined **ppuStack_d8;
  char acStack_94 [4];
  undefined1 auStack_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_1b4;
  FUN_004012fd();
  iVar3 = FUN_004333a1();
  if (local_1ac != 0) {
    FUN_0056f0d0();
    local_1ac = 0;
  }
  iVar2 = local_1b0;
  if ((iVar3 != 0) || (DAT_007a0b54 != 0)) goto LAB_004443db;
  if (*(int *)(local_1b0 + 0xc) != 0) {
    iVar3 = FUN_00415416();
    if (iVar3 != 0) {
      FUN_004152a3(this_00,"CarRearToMonitor",0,0,0);
      *(undefined4 *)(local_1b0 + 0xc) = 0;
      FUN_004f8ad8(*(void **)((int)DAT_007a08e8 + 0x3a0),"Ava_Gender",0xb,0x3f000000);
    }
    goto LAB_004443db;
  }
  if (*(int *)(local_1b0 + 0x18) == 0) {
    FUN_004436d1(param_1);
    *(undefined4 *)(iVar2 + 0x18) = 2;
    goto LAB_004443db;
  }
  if (*(int *)(local_1b0 + 0x18) == 1) {
    FUN_004012fd();
    if (local_170 != 0) {
      FUN_0056f0d0();
      local_170 = 0;
    }
    local_16c = *(int **)((int)DAT_007a08e8 + 0x3d8);
    FUN_004012fd();
    (**(code **)(*local_16c + 0x58))(1);
    if (local_184 != 0) {
      FUN_0056f0d0();
      local_184 = 0;
    }
    FUN_004436d1(param_1);
    *(undefined4 *)(local_1b0 + 0x18) = 2;
    goto LAB_004443db;
  }
  iVar3 = (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar3 == 2) {
    (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x34))();
    iVar3 = (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x6c))();
    if (iVar3 == 0) {
LAB_00444155:
      (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x48))(1);
      this = DAT_007a08e8;
      if (*(int *)(*(int *)((int)DAT_007a08e8 + 0x370) + 8) == 0) {
        *(undefined4 *)(iVar2 + 0xc) = 1;
        *(undefined4 *)(param_1 + 0x140) = 1;
        pbVar6 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
        iVar3 = 6;
        do {
          *pbVar6 = *pbVar6 | 1;
          pbVar6 = pbVar6 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        FUN_004152a3(this,"MainToCarRear",0,0,0);
        goto LAB_004443db;
      }
      FUN_004ff0d4((int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + DAT_007992b8 + 0x18),(int *)0x0);
      pcVar8 = "menu";
LAB_0044419d:
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar8);
      goto LAB_004443db;
    }
    FUN_004c2108();
    iVar3 = FUN_005915a0();
    ppuStack_168 = jet::Network::User::vftable;
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)(**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x70))();
      local_1b0 = FUN_005914b0(extraout_ECX,puVar4);
      iVar3 = FUN_004c2108();
      uVar5 = FUN_005916a0(iVar3);
      ppuStack_d8 = jet::Network::User::vftable;
      ppuStack_120 = jet::Network::User::vftable;
      if ((char)uVar5 != '\0') goto LAB_00444155;
      FUN_0040c3eb(aiStack_1a4);
      FUN_0040c3eb(aiStack_180);
      FUN_0040c436(aiStack_194);
      goto LAB_00444127;
    }
    FUN_0040c3eb(aiStack_194);
    FUN_0040c3eb(aiStack_180);
    FUN_0040c436(aiStack_1a4);
    FUN_005513a0(2,aiStack_1a4,aiStack_180,aiStack_194,0,0);
    if (aiStack_1a4[0] != 0) {
      FUN_0056e3b0(aiStack_1a4[0]);
    }
    aiStack_1a4[0] = aiStack_194[0];
    if (aiStack_180[0] != 0) {
      FUN_0056e3b0(aiStack_180[0]);
      aiStack_1a4[0] = aiStack_194[0];
    }
  }
  else {
    iVar7 = (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x3c))();
    iVar3 = **(int **)((int)DAT_007a08e8 + 0x3d8);
    if (iVar7 != 3) {
      iVar3 = (**(code **)(iVar3 + 0x3c))();
      if (iVar3 != 4) {
        if (DAT_007a0b50 != 0) {
          *(undefined4 *)(iVar2 + 0x18) = 0;
          goto LAB_004443db;
        }
        if (*(int *)(iVar2 + 0x14) == 1) {
          *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
          local_1b0 = FUN_0056a1a0("menu",0);
          FUN_00555d30();
          FUN_004012fd();
          if (local_1ac != 0) {
            FUN_0056f0d0();
            local_1ac = 0;
          }
          iVar3 = local_1b0;
          FUN_00555a00(*(int *)(local_1b0 + 0x1c4));
          FUN_00558c20(iVar3,1);
          uVar1 = *(int *)(iVar3 + 0x194) - *(int *)(iVar3 + 400) & 0xfffffffc;
        }
        else {
          if (*(int *)(param_1 + 0x148) == 5) {
            FUN_0056a1a0("menu",0);
            FUN_00555d30();
            FUN_00433521();
            FUN_005700d0(auStack_90);
            (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 100))(auStack_90);
            FUN_0040cb25(acStack_94);
            (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x1c))();
            goto LAB_004443db;
          }
          uVar1 = *(int *)(param_1 + 0x148) - 0xc;
        }
        if (uVar1 != 0) goto LAB_004443db;
        pcVar8 = "CreateOrLoadSave";
        goto LAB_0044419d;
      }
      iVar3 = **(int **)((int)DAT_007a08e8 + 0x3d8);
    }
    (**(code **)(iVar3 + 0x34))();
    FUN_0040c3eb(aiStack_1a4);
    FUN_0040c3eb(aiStack_180);
    FUN_0040c436(aiStack_194);
LAB_00444127:
    FUN_005513a0(2,aiStack_194,aiStack_180,aiStack_1a4,0,0);
    if (aiStack_194[0] != 0) {
      FUN_0056e3b0(aiStack_194[0]);
    }
    if (aiStack_180[0] != 0) {
      FUN_0056e3b0(aiStack_180[0]);
    }
  }
  if (aiStack_1a4[0] != 0) {
    FUN_0056e3b0(aiStack_1a4[0]);
  }
LAB_004443db:
  __security_check_cookie(local_c ^ (uint)auStack_1b4);
  return;
}

