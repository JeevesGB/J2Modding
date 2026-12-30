// FUN_004eb801 at 004eb801

void FUN_004eb801(void *param_1)

{
  uint uVar1;
  bool bVar2;
  void *pvVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  undefined3 extraout_var_00;
  int iVar6;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int unaff_EDI;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int local_68 [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  FUN_0040c3c2(local_68);
  FUN_004ebcf1(param_1,unaff_EDI);
  param_1 = (void *)0x0;
  local_14 = 0;
  do {
    iVar4 = *(int *)(*(int *)(local_14 + 0x24 + *(int *)(unaff_EDI + 0x6c)) + 0xa7c);
    if (((int)param_1 < 3) || (*(int *)(unaff_EDI + 0x134) < (int)param_1)) {
      local_4c = 1;
      FUN_0047f22c(iVar4 + 0x5c);
      local_4c = 1;
    }
    else {
      local_4c = 0;
      local_18 = iVar4 + 0x5c;
      FUN_0047f22c(local_18);
      pvVar3 = (void *)FUN_0046b367(*(int *)(unaff_EDI + 0x128));
      if (pvVar3 == param_1) {
        pcVar7 = "Tuning_Tick_Blue";
LAB_004eb888:
        FUN_00548270(pcVar7);
      }
      else {
        iVar8 = 3;
        iVar4 = FUN_00516b31(-1);
        bVar2 = FUN_0051b1c8((int)param_1,iVar4,iVar8);
        if (CONCAT31(extraout_var,bVar2) == 0) {
          pcVar7 = "Tuning_Pro_Lock_Blue";
          goto LAB_004eb888;
        }
        local_4c = 1;
        FUN_0047f22c(local_18);
      }
      local_4c = 0;
    }
    FUN_0047f22c(*(int *)(*(int *)(local_14 + 0x24 + *(int *)(unaff_EDI + 0x6c)) + 0x5f4) + 0x5c);
    local_14 = local_14 + 0x4c;
    param_1 = (void *)((int)param_1 + 1);
    if (0x2f7 < local_14) {
      param_1 = (void *)0x0;
      local_50 = 0;
      local_58 = 1;
      local_14 = 0;
      local_48 = 0x1c4;
      do {
        iVar4 = *(int *)(local_14 + 0x24 + *(int *)(unaff_EDI + 0x6c));
        local_c = *(int *)(iVar4 + 0xf78);
        local_4c = (uint)(param_1 != *(void **)(unaff_EDI + 0x134));
        FUN_0047f22c(*(int *)(iVar4 + 0x16c) + 0x5c);
        if ((((int)param_1 < *(int *)(unaff_EDI + 0x130)) ||
            (*(int *)(unaff_EDI + 0x134) < (int)param_1)) ||
           (iVar4 = FUN_00516b31(-1), *(int *)(iVar4 + 4) < (int)param_1)) {
          local_4c = 0;
        }
        else {
          local_4c = 1;
        }
        FUN_0047f22c(local_c + 0x5c);
        local_1c = 0;
        local_4c = 0;
        local_44 = 0x4c;
        do {
          local_10 = 0;
          do {
            uVar1 = *(uint *)(local_44 + *(int *)(unaff_EDI + 0x128));
            pvVar3 = (void *)((int)(uVar1 << 0x19) >> 0x1b);
            if ((((pvVar3 == param_1) && ((int)uVar1 >> 7 == local_10)) && ((uVar1 & 3) != 0)) ||
               (((local_10 == 2 && (pvVar3 == param_1)) &&
                (((uVar1 & 0xffffff80) == 0x180 && ((uVar1 & 3) != 0)))))) {
              local_20 = 1;
            }
            else {
              local_20 = 0;
            }
            FUN_0040c480(local_68);
            FUN_005649e0();
            iVar4 = (local_4c + local_10) * 0x74;
            local_c = *(int *)(*(int *)(local_14 + 0x24 + *(int *)(unaff_EDI + 0x6c)) + 0x668 +
                              iVar4);
            local_18 = local_c + 0x5c;
            FUN_0047f22c(local_18);
            if (((int)param_1 < *(int *)(unaff_EDI + 0x130)) ||
               ((int)*(void **)(unaff_EDI + 0x134) < (int)param_1)) {
LAB_004ebbf1:
              local_54 = 1;
              FUN_0047f22c(local_18);
            }
            else {
              if ((param_1 == *(void **)(unaff_EDI + 0x134)) && (local_10 == 2)) {
                local_54 = 0;
                FUN_0047f22c(local_18);
                if (local_20 == 0) {
                  iVar8 = local_1c;
                  iVar5 = FUN_00516b31(-1);
                  bVar2 = FUN_0051b1c8((int)param_1,iVar5,iVar8);
                  if (CONCAT31(extraout_var_00,bVar2) == 0) {
                    pcVar7 = "Tuning_Pro_Lock_Blue";
                  }
                  else {
                    pcVar7 = "Tuning_Pro_Blue_UnLock";
                  }
                }
                else {
                  pcVar7 = "Tuning_Pro_Blue_Tick";
                }
              }
              else {
                if (local_20 == 0) {
                  iVar8 = local_1c;
                  iVar5 = local_10;
                  iVar6 = FUN_00516b31(-1);
                  bVar2 = FUN_0051a8c1(extraout_ECX,iVar6,iVar8,iVar5);
                  if (CONCAT31(extraout_var_01,bVar2) != 0) goto LAB_004ebbf1;
                  FUN_00548270("Tuning_Lock_Blue");
                  if (local_10 == 2) {
                    iVar6 = 1;
                    iVar8 = local_1c;
                    iVar5 = FUN_00516b31(-1);
                    bVar2 = FUN_0051a8c1(extraout_ECX_00,iVar5,iVar8,iVar6);
                    if (CONCAT31(extraout_var_02,bVar2) == 0) {
                      local_34 = 0xff373737;
                      FUN_004457a3((void *)0x0,0xff373737);
                      local_38 = 0xff373737;
                      FUN_004457a3((void *)0x1,0xff373737);
                      local_3c = 0xff373737;
                      FUN_004457a3((void *)0x2,0xff373737);
                      local_40 = 0xff373737;
                      uVar9 = local_40;
                    }
                    else {
                      local_24 = 0xffffffff;
                      FUN_004457a3((void *)0x0,0xffffffff);
                      local_28 = 0xffffffff;
                      FUN_004457a3((void *)0x1,0xffffffff);
                      local_2c = 0xffffffff;
                      FUN_004457a3((void *)0x2,0xffffffff);
                      local_30 = 0xffffffff;
                      uVar9 = local_30;
                    }
                    FUN_004457a3((void *)0x3,uVar9);
                  }
                  goto LAB_004ebc03;
                }
                pcVar7 = "Tuning_Tick_Blue";
              }
              FUN_00548270(pcVar7);
            }
LAB_004ebc03:
            FUN_0047f22c(*(int *)(*(int *)(local_14 + 0x24 + *(int *)(unaff_EDI + 0x6c)) + 0xaf0 +
                                 iVar4) + 0x5c);
            if (((int)param_1 < *(int *)(unaff_EDI + 0x130)) ||
               (*(int *)(unaff_EDI + 0x134) < (int)param_1)) {
              local_54 = 1;
            }
            else {
              local_54 = 0;
            }
            FUN_0047f22c(*(int *)(*(int *)(local_14 + 0x24 + *(int *)(unaff_EDI + 0x6c)) + 0x1e0 +
                                 iVar4) + 0x5c);
            local_10 = local_10 + 1;
          } while (local_10 < 3);
          local_44 = local_44 + 4;
          local_1c = local_1c + 1;
          local_4c = local_4c + 3;
        } while (local_44 < 0x58);
        local_48 = local_48 + 4;
        param_1 = (void *)((int)param_1 + 1);
        local_14 = local_14 + 0x4c;
        if (0x1eb < local_48) {
          iVar4 = 0;
          param_1 = (void *)0x0;
          do {
            if (((int)param_1 < 3) || (*(int *)(unaff_EDI + 0x134) < (int)param_1)) {
              local_58 = 1;
            }
            else {
              local_58 = 0;
            }
            FUN_0047f22c(*(int *)(*(int *)(*(int *)(unaff_EDI + 0x6c) + 0x24 + iVar4) + 0x5f4) +
                         0x5c);
            param_1 = (void *)((int)param_1 + 1);
            iVar4 = iVar4 + 0x4c;
          } while (iVar4 < 0x2f8);
          if (local_68[0] != 0) {
            FUN_0056e3b0(local_68[0]);
          }
          return;
        }
      } while( true );
    }
  } while( true );
}

