// FUN_004049f1 at 004049f1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004049f1(int *param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int extraout_EDX;
  bool bVar10;
  char *pcVar11;
  undefined *local_9c;
  char *local_98;
  char *local_94;
  undefined *local_90;
  char *local_8c;
  undefined4 local_88;
  undefined4 *local_84;
  float local_80;
  int *local_7c;
  int local_78;
  int *local_74;
  int local_70;
  int local_6c;
  uint local_68;
  int *local_64;
  float local_60;
  int local_5c;
  int *local_58;
  char local_51;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined1 local_40 [52];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_68 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = (int)CLPlates::vftable;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xee] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xfb] = 0;
  param_1[0xfd] = 0;
  param_1[0xfc] = 0;
  param_1[0xfe] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = (int)CJETText::vftable;
  param_1[0x105] = 0;
  param_1[0x10d] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  FUN_00589df0();
  param_1[0x141] = -1;
  param_1[0x13b] = 1;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0x13e] = 0;
  param_1[0x13f] = 0;
  param_1[0x140] = 0;
  param_1[0x142] = 0;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x10,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
  }
  param_1[0x104] = (int)puVar4;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  param_1[0xdc] = 0;
  piVar3 = FUN_00575e80(&local_5c);
  if (*piVar3 != *param_1) {
    if (*piVar3 != 0) {
      FUN_0056f0c0();
    }
    iVar5 = *param_1;
    *param_1 = *piVar3;
    if (iVar5 != 0) {
      FUN_0056f0d0();
    }
  }
  local_51 = *param_1 == 0;
  FUN_00499328();
  if (local_51 != '\0') goto LAB_00405f9d;
  (*(code *)**(undefined4 **)*param_1)(&local_5c,0);
  FUN_0040c367();
  if (local_5c != 0) {
    InterlockedDecrement((LONG *)(local_5c + 4));
  }
  if (param_1[1] == 0) goto LAB_00405f9d;
  fVar2 = (float)DAT_00769940;
  if (DAT_00769940 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  DAT_007a14c0 = fVar2 * 0.00078125 * 14.0;
  iVar5 = FUN_005d39d0();
  if (iVar5 == 0) goto LAB_00405f9d;
  FUN_00638b50(&local_5c);
  piVar3 = (int *)FUN_0044acb6();
  local_51 = *piVar3 == 0;
  FUN_0040c332(&local_5c);
  if (local_51 != '\0') goto LAB_00405f9d;
  FUN_0044acb6();
  FUN_0061b190(&local_5c);
  piVar3 = (int *)FUN_0040c733();
  local_51 = *piVar3 == 0;
  FUN_0040c392();
  if (local_51 != '\0') goto LAB_00405f9d;
  local_80 = 0.0;
  FUN_005f7410();
  FUN_00639400((int *)param_1[2],(int *)&local_64,"ui_startup",1,0,0x11);
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x38,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    local_84 = (undefined4 *)0x0;
  }
  else {
    local_84 = FUN_00404753(puVar4,param_1 + 5,&local_64);
  }
  FUN_0042b5bf();
  local_58 = (int *)0x0;
  local_60 = 0.0;
  local_5c = 0;
  FUN_005eef70(param_1 + 1,&local_60,&local_80,8,&local_6c,(int *)&local_58);
  FUN_0040c332((int *)&local_58);
  FUN_005ede80(local_70);
  (**(code **)(*local_64 + 0x34))();
  local_58 = (int *)0x0;
  FUN_0044acb6();
  FUN_0040c332((int *)&local_58);
  FUN_00639400((int *)param_1[3],&local_5c,"audio",0,2,3);
  FUN_0044acb6();
  FUN_0040c332(&local_5c);
  (**(code **)(*(int *)param_1[0x10] + 0x40))(1);
  if (param_1[0x19] == 0) {
    iVar5 = FUN_0052d380();
    param_1[0x19] = iVar5;
  }
  piVar3 = param_1 + 1;
  DAT_007a0b2c = 0;
  DAT_007a0ce8 = 1;
  FUN_005f7320((int *)*piVar3,0);
  FUN_005f7320((int *)*piVar3,1);
  FUN_004049b3();
  FUN_005c9d60();
  piVar6 = FUN_00571db0();
  piVar6 = (int *)FUN_00401063(0x2b0,0x10,0,0,piVar6);
  if (piVar6 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    local_68 = 1;
    local_58 = (int *)0x0;
    piVar3 = FUN_0054c7f0(piVar6,piVar3,param_1 + 3,param_1 + 3,(int *)&local_58,param_1 + 5,
                          (void *)0x7,(char *)0x0,0,1,0);
  }
  param_1[0x103] = (int)piVar3;
  if ((local_68 & 1) != 0) {
    FUN_0040c332((int *)&local_58);
  }
  FUN_00551ae0(param_1[0x103],2,"startup");
  FUN_0054ea50((void *)0x0,param_1[0x103]);
  if (DAT_007a0b78 != 0) {
    iVar5 = FUN_0040119c();
    if (iVar5 == 0) {
      do {
        FUN_0054ea50((void *)0x0,param_1[0x103]);
      } while( true );
    }
    FUN_0056a330("disclaimer");
  }
  FUN_0054ea50((void *)0x0,param_1[0x103]);
  FUN_00553010();
  FUN_005f7320((int *)param_1[1],1);
  FUN_0067d860();
  puVar4 = (undefined4 *)(**(code **)(*(int *)param_1[1] + 8))();
  DAT_0076b4a8 = (**(code **)(*(int *)*puVar4 + 0x24))();
  FUN_00639400((int *)param_1[3],&local_5c,"textures",0,0,3);
  piVar3 = (int *)FUN_0044acb6();
  local_51 = *piVar3 == 0;
  FUN_0040c332(&local_5c);
  if (local_51 == '\0') {
    FUN_0061a820();
    FUN_0044acb6();
    FUN_0061a820();
    FUN_0044acb6();
    FUN_00639400((int *)param_1[3],&local_5c,"scripts",1,0,0x11);
    piVar3 = (int *)FUN_0044acb6();
    local_51 = *piVar3 == 0;
    FUN_0040c332(&local_5c);
    if ((local_51 == '\0') && (iVar5 = FUN_00594330(&local_5c), iVar5 != 0)) {
      param_1[6] = local_5c;
      DAT_007a08e8 = param_1;
      FUN_0063dcb0(param_1 + 10);
      FUN_0040aac4("profanities.txt",&DAT_007a1404,(int *)&DAT_007a10e0);
      FUN_0040aac4("nonprofanities.txt",&DAT_007a13f4,(int *)&DAT_007a10ec);
      local_68 = 0;
      (*(code *)**(undefined4 **)param_1[10])(&local_5c,"controls_dx9_e.txt",0);
      FUN_0042a213();
      if (local_5c != 0) {
        FUN_0056f0d0();
      }
      FUN_00596590((undefined4 *)param_1[6],(int *)&local_68);
      local_58 = (int *)0x0;
      if (*(int *)(param_1[6] + 0x1c) - *(int *)(param_1[6] + 0x18) >> 2 != 0) {
        do {
          piVar3 = FUN_00571db0();
          iVar5 = 0;
          local_5c = FUN_00401063(0x174,0x10,0,0,piVar3);
          if (local_5c != 0) {
            uVar7 = FUN_00596d30();
            iVar5 = local_5c;
            *(undefined4 *)(local_5c + 0x170) = uVar7;
            FUN_0056f0c0();
            *(undefined4 *)(iVar5 + 0x164) = 0;
            *(undefined4 *)(iVar5 + 0x160) = 0;
          }
          iVar1 = param_1[0xfe];
          if (param_1[0xfd] == param_1[0xfc] + iVar1 * 4) {
            uVar8 = ((uint)(iVar1 * 3) >> 1) + 1;
            if (iVar1 == 0) {
              uVar8 = 1;
            }
            FUN_00499865(uVar8);
          }
          piVar3 = (int *)param_1[0xfd];
          param_1[0xfd] = (int)(piVar3 + 1);
          if (piVar3 != (int *)0x0) {
            *piVar3 = iVar5;
          }
          local_58 = (int *)((int)local_58 + 1);
        } while (local_58 < (int *)(*(int *)(param_1[6] + 0x1c) - *(int *)(param_1[6] + 0x18) >> 2))
        ;
      }
      DAT_007a0ba4 = &PTR_DAT_00778824;
      (*(code *)**(undefined4 **)param_1[10])(&local_5c,"physics\\globals.txt",0);
      FUN_006602c0();
      if (local_5c != 0) {
        FUN_0056f0d0();
      }
      piVar3 = FUN_00571db0();
      iVar5 = FUN_00401063(0x30,0x10,0,0,piVar3);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_0063e8d0();
      }
      param_1[0xdb] = iVar5;
      FUN_0059c760();
      piVar3 = (int *)FUN_0040c733();
      local_51 = *piVar3 == 0;
      FUN_0040c392();
      if (local_51 == '\0') {
        local_74 = (int *)0x0;
        FUN_004088a9();
        piVar3 = (int *)FUN_0044acb6();
        if (*piVar3 == 0) {
LAB_004051dc:
          FUN_0040c332((int *)&local_74);
          goto LAB_004051b8;
        }
        FUN_0044acb6();
        FUN_0044acb6();
        local_78 = 0;
        FUN_00639400(local_74,&local_5c,"mats",0,2,3);
        piVar3 = (int *)FUN_0044acb6();
        local_51 = *piVar3 == 0;
        FUN_0040c332(&local_5c);
        if (local_51 != '\0') {
LAB_00405239:
          FUN_0040c332(&local_78);
          goto LAB_004051dc;
        }
        (**(code **)(*(int *)param_1[4] + 0x10))();
        FUN_0044acb6();
        FUN_00639400((int *)param_1[3],&local_5c,"models",1,0,3);
        piVar3 = (int *)FUN_0044acb6();
        local_51 = *piVar3 == 0;
        FUN_0040c332(&local_5c);
        if (local_51 != '\0') goto LAB_00405239;
        piVar3 = FUN_00639400((int *)param_1[3],(int *)&local_58,"cars",0,1,3);
        FUN_00639400((int *)*piVar3,&local_5c,"shared",0,0,3);
        FUN_0044acb6();
        FUN_0040c332(&local_5c);
        FUN_0040c332((int *)&local_58);
        FUN_00639400((int *)param_1[3],&local_5c,"tracks",0,1,3);
        piVar3 = (int *)FUN_0044acb6();
        local_51 = *piVar3 == 0;
        FUN_0040c332(&local_5c);
        if ((local_51 != '\0') || (iVar5 = FUN_0062ab10(param_1 + 1,param_1 + 8), iVar5 == 0))
        goto LAB_00405239;
        FUN_0044acb6();
        local_50 = 0x65666665;
        uStack_4c = 0x64737463;
        uStack_48 = 0x2e736665;
        puStack_44 = &DAT_00747874;
        _memset(local_40,0,0x30);
        *(undefined4 *)(param_1[8] + 0xe0) = 0x3f800000;
        FUN_006283f0(&local_50);
        local_58 = (int *)0x0;
        FUN_0044acb6();
        FUN_0040c332((int *)&local_58);
        FUN_00577160((void *)param_1[0xde],&local_5c);
        FUN_0044acb6();
        FUN_00499328();
        FUN_0058a0c0();
        if (DAT_007a0b48 != (HANDLE)0x0) {
          CloseHandle(DAT_007a0b48);
        }
        DAT_007a0b48 = (HANDLE)Ordinal_5270(3,0);
        FUN_0056f770();
        FUN_0056f7d0();
        DAT_007a0b4c = 0;
        FUN_004c1f1d();
        DAT_007a0d6c = 1;
        _DAT_007a0c70 = 0xc;
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x44,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_0063e9e0();
        }
        if (iVar5 != 0) {
          if ((*(uint *)(iVar5 + 4) & 0x40000000) != 0) {
            FUN_0056f0d0();
            iVar5 = 0;
          }
          if (iVar5 != 0) {
            LOCK();
            *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 0x8000000;
            UNLOCK();
          }
        }
        if (iVar5 != param_1[0x101]) {
          if (iVar5 != 0) {
            FUN_0056f0c0();
          }
          iVar1 = param_1[0x101];
          param_1[0x101] = iVar5;
          if (iVar1 != 0) {
            FUN_0056f0d0();
          }
        }
        if (iVar5 != 0) {
          FUN_0056f0d0();
        }
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x426c,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_00467d2e();
        }
        param_1[0x21] = iVar5;
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0xa1c,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_00463594();
        }
        param_1[0x20] = (int)piVar3;
        FUN_0046366c(piVar3);
        FUN_00467f1a(param_1[0x21]);
        FUN_0047a147(param_1 + 0x23);
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_00401063(0x78,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = FUN_00466787(puVar4);
        }
        param_1[0x22] = (int)puVar4;
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(100,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_004d2f18();
        }
        param_1[0xd6] = iVar5;
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x20,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_004ae63e();
        }
        param_1[0xd7] = iVar5;
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x10,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_0042870a();
        }
        param_1[0xd8] = iVar5;
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x108,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_00402d92();
        }
        param_1[0xdc] = iVar5;
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_00401063(0x15c,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar9 = puVar4;
          for (iVar5 = 0x55; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          puVar4[0x56] = 0xffffffff;
          puVar4[0x55] = 0x3f800000;
        }
        param_1[0xdd] = (int)puVar4;
        (**(code **)(*(int *)param_1[0xdb] + 0x20))(param_1[0xdc]);
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x78,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_004f7c4b();
        }
        param_1[0xe1] = iVar5;
        FUN_004f7cc4();
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x1378,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_004f4a30();
        }
        param_1[0xe0] = iVar5;
        FUN_004f4a73();
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x48,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_004fbdf6();
        }
        param_1[0xe2] = iVar5;
        FUN_004fbe3e();
        piVar3 = FUN_00571db0();
        puVar9 = (undefined4 *)FUN_00401063(0x20,0x10,0,0,piVar3);
        puVar4 = (undefined4 *)0x0;
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[1] = 0;
          *puVar9 = 0;
          puVar9[2] = 0;
          puVar9[5] = 0;
          puVar9[4] = 0;
          puVar9[6] = 0;
          puVar4 = puVar9;
        }
        param_1[0xe7] = (int)puVar4;
        FUN_00423cbc();
        FUN_0049752d();
        piVar3 = FUN_00571db0();
        piVar3 = (int *)FUN_00401063(0x17a4,0x10,0,0,piVar3);
        local_7c = piVar3;
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          local_58 = piVar3 + 1;
          local_5c = 0x31;
          do {
            FUN_004f17f2((int)local_58);
            local_58 = local_58 + 0x1e;
            local_5c = local_5c + -1;
          } while (-1 < local_5c);
          piVar3 = piVar3 + 0x5dd;
          for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar3 = 0;
            piVar3 = piVar3 + 1;
          }
          DAT_007992b8 = 0;
          piVar3 = local_7c;
        }
        param_1[0xe3] = (int)piVar3;
        FUN_004f230a(piVar3);
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x124,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          DAT_007992a0 = 0;
          FUN_004f4937();
        }
        param_1[0xe4] = iVar5;
        FUN_004f4937();
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x1c,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          DAT_007992ac = 0;
          FUN_004fc13a();
          iVar5 = extraout_EDX;
        }
        param_1[0xe5] = iVar5;
        FUN_004fc13a();
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x408,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          DAT_007992a4 = 0;
          FUN_004f6136();
        }
        param_1[0xe6] = iVar5;
        FUN_004f6136();
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x60,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          DAT_007a0a9c = 0;
        }
        else {
          DAT_007a0a9c = FUN_004f82f0();
        }
        param_1[0xe8] = DAT_007a0a9c;
        *(undefined4 *)(DAT_007a0a9c + 4) = 0;
        *(undefined4 *)(DAT_007a0a9c + 0x14) = 0;
        *(undefined4 *)(DAT_007a0a9c + 0xc) = 0;
        *(undefined4 *)(DAT_007a0a9c + 0x10) = 0;
        *(undefined4 *)(DAT_007a0a9c + 8) = 0;
        *(undefined4 *)(DAT_007a0a9c + 0x54) = *(undefined4 *)(DAT_007a0a9c + 0x50);
        FUN_004f8330();
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x818,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_00414c5d();
        }
        param_1[0xe9] = iVar5;
        FUN_00414d1c();
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_00401063(0x9308,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[0x2481] = 0;
          *puVar4 = 0;
          puVar9 = puVar4 + 0x2482;
          for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
        }
        param_1[0xea] = (int)puVar4;
        FUN_00424f7e(puVar4);
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(1,0x10,0,0,piVar3);
        param_1[0x1f] = iVar5;
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_00401063(0x58,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[1] = 0;
          *puVar4 = 0;
          puVar4[2] = 0;
          puVar4[5] = 0;
          puVar4[7] = 0;
          puVar4[9] = 0;
          puVar4[8] = 0;
          puVar4[10] = 0;
          puVar4[0x13] = 0;
          puVar4[0x15] = 0;
          FUN_00429cd6();
        }
        param_1[0xd9] = (int)puVar4;
        param_1[0xf7] = 0;
        piVar3 = FUN_00571db0();
        iVar5 = FUN_00401063(0x14,0x10,0,0,piVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_0040ac2b();
        }
        param_1[0xda] = iVar5;
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_00401063(0x10524,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = FUN_0051601c(puVar4);
        }
        param_1[0xf4] = (int)puVar4;
        FUN_0051682e(puVar4);
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_00401063(0x10,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          piVar3 = FUN_00571db0();
          puVar9 = (undefined4 *)FUN_00401063(0x14,0x10,0,0,piVar3);
          if (puVar9 == (undefined4 *)0x0) {
            puVar9 = (undefined4 *)0x0;
          }
          else {
            *puVar9 = 0;
            puVar9[2] = 0;
            puVar9[1] = 0;
            puVar9[4] = 0;
          }
          puVar4[2] = puVar9;
          *puVar4 = 0;
        }
        param_1[0xf5] = (int)puVar4;
        FUN_0045eb9e((undefined4 *)puVar4[2]);
        iVar5 = 0;
        puVar4[3] = 0;
        FUN_004a99a3();
        FUN_004a9e27(iVar5);
        FUN_004a99a3();
        FUN_004aa9bb();
        FUN_004bf12b();
        FUN_004bf248();
        piVar3 = FUN_004be809();
        FUN_004bea65(piVar3);
        iVar5 = 1;
        puVar4 = FUN_004bd9fa();
        FUN_004bdecc(puVar4,iVar5);
        iVar5 = 1;
        puVar4 = FUN_004bd9fa();
        FUN_004bdb1c(puVar4,iVar5);
        puVar4 = FUN_0052b813();
        param_1[0xf6] = (int)puVar4;
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_00401063(0x5464,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) {
          iVar5 = 0;
        }
        else {
          *puVar4 = CGameHighscores::vftable;
          iVar5 = FUN_00402c51();
        }
        param_1[0xfa] = iVar5;
        iVar5 = FUN_00422687(param_1 + 0xf7);
        if (iVar5 == 0) {
LAB_00405a6b:
          FUN_0040c332(&local_78);
          FUN_0040c332((int *)&local_74);
          bVar10 = local_68 == 0;
        }
        else {
          FUN_00428a3f();
          iVar5 = FUN_0063e480();
          if (iVar5 == 0) goto LAB_00405a6b;
          piVar3 = FUN_00571db0();
          puVar4 = (undefined4 *)FUN_00401063(4,0x10,0,0,piVar3);
          if (puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            *puVar4 = CGameReplay::vftable;
          }
          (**(code **)(*(int *)param_1[0xf8] + 0x20))(puVar4);
          iVar5 = FUN_0063e1e0();
          if (iVar5 == 0) goto LAB_00405239;
          FUN_005c4d40(0x10,0,0);
          FUN_0044acb6();
          FUN_00499328();
          DAT_007a08e8[0x106] = 0;
          FUN_00408e32(0);
          piVar3 = DAT_007a08e8;
          DAT_007a08e8[0x109] = 0;
          piVar3[0x10b] = 0;
          DAT_007a0fb4 = 0;
          FUN_005f7410();
          local_9c = &DAT_0071705c;
          local_98 = "common";
          local_94 = "ursula";
          local_90 = &DAT_00717074;
          local_8c = "music";
          local_88 = 0;
          FUN_0052fbd0(&local_9c);
          FUN_00408792((int)param_1);
          FUN_004085d3((int)param_1);
          iVar5 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
          if (iVar5 == 1) {
            piVar3 = FUN_00571db0();
            iVar5 = FUN_00401063(0x18,0x10,0,0,piVar3);
            if (iVar5 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_0040b45e(param_1 + 0x10,"french");
            }
            param_1[0x1c] = iVar5;
            piVar3 = FUN_00571db0();
            puVar4 = (undefined4 *)FUN_00401063(0xac,0x10,0,0,piVar3);
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              puVar4 = FUN_0040b58e(param_1 + 0x10,puVar4,"french");
            }
          }
          else {
            if (iVar5 == 2) {
              piVar3 = FUN_00571db0();
              iVar5 = FUN_00401063(0x18,0x10,0,0,piVar3);
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = FUN_0040b45e(param_1 + 0x10,"german");
              }
              param_1[0x1c] = iVar5;
              piVar3 = FUN_00571db0();
              puVar4 = (undefined4 *)FUN_00401063(0xac,0x10,0,0,piVar3);
              if (puVar4 == (undefined4 *)0x0) goto LAB_00405c23;
              pcVar11 = "german";
            }
            else if (iVar5 == 3) {
              piVar3 = FUN_00571db0();
              iVar5 = FUN_00401063(0x18,0x10,0,0,piVar3);
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = FUN_0040b45e(param_1 + 0x10,"italian");
              }
              param_1[0x1c] = iVar5;
              piVar3 = FUN_00571db0();
              puVar4 = (undefined4 *)FUN_00401063(0xac,0x10,0,0,piVar3);
              if (puVar4 == (undefined4 *)0x0) goto LAB_00405c23;
              pcVar11 = "italian";
            }
            else if (iVar5 == 4) {
              piVar3 = FUN_00571db0();
              iVar5 = FUN_00401063(0x18,0x10,0,0,piVar3);
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = FUN_0040b45e(param_1 + 0x10,"spanish");
              }
              param_1[0x1c] = iVar5;
              piVar3 = FUN_00571db0();
              puVar4 = (undefined4 *)FUN_00401063(0xac,0x10,0,0,piVar3);
              if (puVar4 == (undefined4 *)0x0) goto LAB_00405c23;
              pcVar11 = "spanish";
            }
            else if (iVar5 == 5) {
              piVar3 = FUN_00571db0();
              iVar5 = FUN_00401063(0x18,0x10,0,0,piVar3);
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = FUN_0040b45e(param_1 + 0x10,"polish");
              }
              param_1[0x1c] = iVar5;
              piVar3 = FUN_00571db0();
              puVar4 = (undefined4 *)FUN_00401063(0xac,0x10,0,0,piVar3);
              if (puVar4 == (undefined4 *)0x0) goto LAB_00405c23;
              pcVar11 = "polish";
            }
            else if (iVar5 == 6) {
              piVar3 = FUN_00571db0();
              iVar5 = FUN_00401063(0x18,0x10,0,0,piVar3);
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = FUN_0040b45e(param_1 + 0x10,"czech");
              }
              param_1[0x1c] = iVar5;
              piVar3 = FUN_00571db0();
              puVar4 = (undefined4 *)FUN_00401063(0xac,0x10,0,0,piVar3);
              if (puVar4 == (undefined4 *)0x0) goto LAB_00405c23;
              pcVar11 = "czech";
            }
            else if (iVar5 == 8) {
              piVar3 = FUN_00571db0();
              iVar5 = FUN_00401063(0x18,0x10,0,0,piVar3);
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = FUN_0040b45e(param_1 + 0x10,"russian");
              }
              param_1[0x1c] = iVar5;
              piVar3 = FUN_00571db0();
              puVar4 = (undefined4 *)FUN_00401063(0xac,0x10,0,0,piVar3);
              if (puVar4 == (undefined4 *)0x0) goto LAB_00405c23;
              pcVar11 = "russian";
            }
            else {
              piVar3 = FUN_00571db0();
              iVar5 = FUN_00401063(0x18,0x10,0,0,piVar3);
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = FUN_0040b45e(param_1 + 0x10,"english");
              }
              param_1[0x1c] = iVar5;
              piVar3 = FUN_00571db0();
              puVar4 = (undefined4 *)FUN_00401063(0xac,0x10,0,0,piVar3);
              if (puVar4 == (undefined4 *)0x0) {
LAB_00405c23:
                puVar4 = (undefined4 *)0x0;
                goto LAB_00405eaf;
              }
              pcVar11 = "english";
            }
            puVar4 = FUN_0040b58e(param_1 + 0x10,puVar4,pcVar11);
          }
LAB_00405eaf:
          param_1[0x1d] = (int)puVar4;
          FUN_00572420(DAT_007a08e8 + 1,(void *)param_1[0xde]);
          piVar3 = FUN_00571db0();
          puVar4 = (undefined4 *)FUN_00401063(0x2b8,0x10,0,0,piVar3);
          if (puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            *puVar4 = CViewParse::vftable;
          }
          FUN_0041793b(puVar4);
          if (puVar4 != (undefined4 *)0x0) {
            (**(code **)*puVar4)(1);
          }
          FUN_00401373();
          FUN_00401467();
          param_1[0x10c] = 0x3f800000;
          piVar3 = param_1 + 0x10e;
          for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar3 = 0x3ca3d70a;
            piVar3 = piVar3 + 1;
          }
          param_1[0x117] = 0;
          param_1[0x116] = 0;
          param_1[0x119] = 0;
          local_84[4] = 0x3f800000;
          local_84[3] = 0x3f800000;
          local_84[5] = 1;
          local_84[6] = 0;
          (**(code **)(*(int *)local_84[2] + 0x18))();
          FUN_00405fcd(param_1);
          FUN_0040c332(&local_78);
          FUN_0040c332((int *)&local_74);
          bVar10 = local_68 == 0;
        }
      }
      else {
LAB_004051b8:
        bVar10 = local_68 == 0;
      }
      if (!bVar10) {
        FUN_0056f0d0();
      }
    }
  }
  FUN_0040c332(&local_70);
  FUN_00499328();
  FUN_0040c332((int *)&local_64);
LAB_00405f9d:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

