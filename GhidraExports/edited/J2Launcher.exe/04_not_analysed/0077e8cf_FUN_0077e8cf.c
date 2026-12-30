// FUN_0077e8cf at 0077e8cf

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0077e8cf(void)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  code **ppcVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  char *pcVar12;
  code *pcStack_500;
  char *pcStack_4fc;
  char *pcStack_4f8;
  char *pcStack_4f4;
  char *pcStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 local_4dc [137];
  undefined4 local_2b8 [74];
  undefined4 local_190;
  uint local_18c;
  int local_180;
  undefined1 local_fc [64];
  undefined1 local_bc [32];
  undefined4 local_9c [9];
  undefined4 local_78 [7];
  code *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_44;
  code *local_40;
  code *local_3c;
  code *local_38;
  code *local_34;
  code *local_30;
  code *local_2c;
  undefined4 local_28;
  code *local_24;
  code *local_20;
  int local_1c;
  undefined4 local_18;
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  
  local_8 = (code *)0x77e8de;
  local_18 = 0;
  local_1c = 0;
  puStack_4ec = &local_190;
  local_190 = 0x94;
  pcStack_4f0 = (char *)0x77e900;
  (*DAT_00cc74be)();
  puVar2 = PTR_FUN_00cc754e;
  pcStack_4f0 = s_ADVAPI32_DLL_00c8627c;
  pcStack_4f4 = (char *)0x77e90d;
  local_10 = (code *)(*(code *)PTR_FUN_00cc754e)();
  pcStack_4f4 = s_KERNEL32_DLL_00c64570;
  pcStack_4f8 = (char *)0x77e917;
  pcVar3 = (code *)(*(code *)puVar2)();
  pcStack_4f8 = s_NETAPI32_DLL_00c8626c;
  pcStack_4fc = (char *)0x77e920;
  local_14 = (code *)(*(code *)puVar2)();
  puVar1 = PTR_FUN_00cc74e2;
  if (local_14 != (code *)0x0) {
    pcStack_4fc = s_NetStatisticsGet_00c86258;
    pcStack_500 = local_14;
    local_c = (code *)(*(code *)PTR_FUN_00cc74e2)();
    local_20 = (code *)(*(code *)puVar1)();
    if ((local_c != (code *)0x0) && (local_20 != (code *)0x0)) {
      iVar4 = (*local_c)(0,&PTR_DAT_00c86220,0,0,&local_8);
      if (iVar4 == 0) {
        FUN_007703b1(local_8,0xd8,(int)_DAT_00c86218,(int)((ulonglong)_DAT_00c86218 >> 0x20));
        (*local_20)(local_8);
      }
      iVar4 = (*local_c)(0,&PTR_DAT_00c861f8,0,0,&local_8);
      if (iVar4 == 0) {
        FUN_007703b1();
        (*local_20)();
      }
    }
    (*DAT_00cc762e)(local_14);
  }
  if (local_10 != (code *)0x0) {
    pcStack_4fc = s_CryptAcquireContextW_00c861d8;
    pcStack_500 = local_10;
    local_c = (code *)(*(code *)puVar1)();
    local_8 = (code *)(*(code *)puVar1)();
    local_14 = (code *)(*(code *)puVar1)(local_10,s_CryptReleaseContext_00c861b4);
    if (((local_c != (code *)0x0) && (local_8 != (code *)0x0)) && (local_14 != (code *)0x0)) {
      iVar4 = (*local_c)(&local_18,0,0,1,0xf0000000);
      if (iVar4 != 0) {
        iVar4 = (*local_8)(local_18,0x40,local_fc);
        if (iVar4 != 0) {
          FUN_007703b1(local_fc,0x40,0);
          local_1c = 1;
        }
        (*local_14)(local_18,0);
      }
      iVar4 = (*local_c)(&local_18,0,u_Intel_Hardware_Cryptographic_Ser_00c86158,0x16,0);
      if (iVar4 != 0) {
        iVar4 = (*local_8)(local_18,0x40,local_fc);
        if (iVar4 != 0) {
          FUN_007703b1(local_fc,0x40,(int)_DAT_00c86150,(int)((ulonglong)_DAT_00c86150 >> 0x20));
          local_1c = 1;
        }
        (*local_14)(local_18,0);
      }
    }
    (*DAT_00cc762e)();
  }
  if (local_180 == 2) {
    pcStack_4fc = (char *)0x77ead6;
    iVar4 = FUN_0076619f();
    if (iVar4 != 0) goto LAB_0077ebc0;
  }
  pcStack_4fc = s_USER32_DLL_00c86144;
  pcStack_500 = (code *)0x77eae5;
  local_c = (code *)(*(code *)puVar2)();
  if (local_c != (code *)0x0) {
    pcStack_4fc = s_GetForegroundWindow_00c86130;
    pcStack_500 = local_c;
    pcVar5 = (code *)(*(code *)puVar1)();
    local_10 = (code *)(*(code *)puVar1)();
    local_14 = (code *)(*(code *)puVar1)(local_c,s__GetQueueStatus_00c8610f + 1);
    if (pcVar5 != (code *)0x0) {
      local_24 = (code *)(*pcVar5)();
      FUN_007703b1(&local_24,4,0);
    }
    if (local_10 != (code *)0x0) {
      if ((local_180 == 2) && (local_18c < 5)) {
        local_10 = (code *)0x0;
      }
      if (local_10 != (code *)0x0) {
        local_58 = 0x14;
        iVar4 = (*local_10)();
        if (iVar4 != 0) {
          FUN_007703b1(&local_58,local_58,_DAT_00c86108);
        }
      }
    }
    if (local_14 != (code *)0x0) {
      local_28 = (*local_14)();
      FUN_007703b1(&local_28,4,0x3ff0000000000000);
    }
    (*DAT_00cc762e)();
  }
LAB_0077ebc0:
  if (pcVar3 != (code *)0x0) {
    pcStack_4fc = s_CreateToolhelp32Snapshot_00c860e8;
    uVar9 = 0;
    pcStack_500 = pcVar3;
    local_14 = (code *)(*(code *)puVar1)();
    local_24 = (code *)(*(code *)puVar1)();
    local_10 = (code *)(*(code *)puVar1)(pcVar3,s_Heap32First_00c860c4);
    local_30 = (code *)(*(code *)puVar1)(pcVar3,s_Heap32Next_00c860b8);
    local_20 = (code *)(*(code *)puVar1)(pcVar3,s_Heap32ListFirst_00c860a8);
    local_44 = (code *)(*(code *)puVar1)(pcVar3,s_Heap32ListNext_00c86098);
    local_40 = (code *)(*(code *)puVar1)(pcVar3,s_Process32First_00c86088);
    local_38 = (code *)(*(code *)puVar1)(pcVar3,s_Process32Next_00c86078);
    local_2c = (code *)(*(code *)puVar1)(pcVar3,s_Thread32First_00c86068);
    local_34 = (code *)(*(code *)puVar1)(pcVar3,s_Thread32Next_00c86058);
    pcVar12 = s_Module32First_00c86048;
    pcVar5 = pcVar3;
    local_3c = (code *)(*(code *)puVar1)();
    uVar11 = CONCAT44(pcVar5,s__Module32Next_00c86037 + 1);
    pcVar5 = pcVar3;
    local_5c = (code *)(*(code *)puVar1)();
    if (((((local_14 != (code *)0x0) && (local_10 != (code *)0x0)) &&
         ((local_30 != (code *)0x0 &&
          ((((local_20 != (code *)0x0 && (local_44 != (code *)0x0)) && (local_40 != (code *)0x0)) &&
           ((local_38 != (code *)0x0 && (local_2c != (code *)0x0)))))))) &&
        (local_34 != (code *)0x0)) && ((local_3c != (code *)0x0 && (local_5c != (code *)0x0)))) {
      local_8 = (code *)(*local_14)(0xf,0,pcVar5,uVar11,pcVar12);
      pcVar5 = DAT_00cc753a;
      if (local_8 != (code *)0xffffffff) {
        local_54 = 0x10;
        if (local_1c != 0) {
          iVar4 = (*DAT_00cc753a)();
          uVar9 = iVar4 + 1000;
        }
        iVar4 = (*local_20)(local_8,&local_54);
        if (iVar4 != 0) {
          do {
            FUN_007703b1(&local_54,local_54,_DAT_00c86030);
            puVar10 = local_9c;
            uVar11 = CONCAT44(local_4c,local_50);
            local_9c[0] = 0x24;
            iVar4 = (*local_10)();
            if (iVar4 != 0) {
              local_c = (code *)0x50;
              do {
                FUN_007703b1();
                puVar10 = local_9c;
                iVar4 = (*local_30)();
                if (iVar4 == 0) break;
                local_c = local_c + -1;
              } while (0 < (int)local_c);
            }
            iVar4 = (*local_44)(local_8,&local_54,puVar10,uVar11);
            if (iVar4 == 0) break;
            uVar6 = (*pcVar5)();
          } while (uVar6 < uVar9);
        }
        local_2b8[0] = 0x128;
        if (local_1c != 0) {
          iVar4 = (*pcVar5)();
          uVar9 = iVar4 + 1000;
        }
        iVar4 = (*local_40)(local_8,local_2b8);
        if (iVar4 != 0) {
          do {
            FUN_007703b1(local_2b8,local_2b8[0],_DAT_00c86020);
            iVar4 = (*local_38)(local_8,local_2b8);
            if (iVar4 == 0) break;
            uVar6 = (*pcVar5)();
          } while (uVar6 < uVar9);
        }
        local_78[0] = 0x1c;
        if (local_1c != 0) {
          iVar4 = (*pcVar5)();
          uVar9 = iVar4 + 1000;
        }
        iVar4 = (*local_2c)(local_8,local_78);
        if (iVar4 != 0) {
          do {
            FUN_007703b1(local_78,local_78[0],_DAT_00c86018);
            iVar4 = (*local_34)(local_8,local_78);
            if (iVar4 == 0) break;
            uVar6 = (*pcVar5)();
          } while (uVar6 < uVar9);
        }
        local_4dc[0] = 0x224;
        if (local_1c != 0) {
          iVar4 = (*pcVar5)();
          uVar9 = iVar4 + 1000;
        }
        iVar4 = (*local_3c)(local_8,local_4dc);
        if (iVar4 != 0) {
          do {
            FUN_007703b1(local_4dc,local_4dc[0],_DAT_00c86020);
            iVar4 = (*local_5c)(local_8,local_4dc);
            if (iVar4 == 0) break;
            uVar6 = (*pcVar5)();
          } while (uVar6 < uVar9);
        }
        if (local_24 == (code *)0x0) {
          (*DAT_00cc74aa)(local_8);
        }
        else {
          (*local_24)();
        }
      }
    }
    (*DAT_00cc762e)(pcVar3);
  }
  pcStack_4fc = (char *)0x77eec6;
  FUN_0077e85b();
  pcStack_4fc = local_bc;
  pcStack_500 = (code *)0x77eed0;
  (*DAT_00cc76ae)();
  pcStack_500 = (code *)0x3ff00000;
                    /* WARNING: Ignoring partial resolution of indirect */
  FUN_007703b1();
  ppcVar8 = &pcStack_500;
  pcStack_500 = (code *)0x77eef1;
  uVar7 = (*DAT_00cc745a)();
  *(undefined4 *)((int)ppcVar8 + -4) = 8;
  local_28 = uVar7;
  iVar4 = *(int *)((int)ppcVar8 + -4);
  *(undefined4 *)((int)ppcVar8 + -4) = 0x77eefe;
  iVar4 = -iVar4;
  *(undefined8 *)((int)ppcVar8 + iVar4) = 0x3ff0000000000000;
  *(undefined4 *)((int)ppcVar8 + iVar4 + -4) = 4;
  *(undefined4 **)((int)ppcVar8 + iVar4 + -8) = &local_28;
  *(undefined4 *)((int)ppcVar8 + iVar4 + -0xc) = 0x77ef0c;
  FUN_007703b1();
  return 1;
}

