// FUN_0043b8f4 at 0043b8f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043b8f4(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *this;
  undefined4 extraout_ECX;
  void *this_00;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  void *this_01;
  void *this_02;
  void *extraout_ECX_02;
  uint *puVar5;
  int extraout_ECX_03;
  float10 fVar6;
  int local_98 [4];
  int local_88 [4];
  int local_78;
  float *local_74;
  float *local_70;
  undefined4 local_6c;
  int **local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  float local_50;
  int *local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_34;
  float local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(&local_44);
  FUN_0040c3c2(local_88);
  FUN_0040c3c2(&local_60);
  iVar2 = DAT_007a08e8;
  if (*(int *)(param_1 + 0x10) == 0) {
    if (local_60 != 0) {
      FUN_0056e3b0(local_60);
    }
    if (local_88[0] != 0) {
      FUN_0056e3b0(local_88[0]);
    }
  }
  else {
    if (*(int *)(DAT_007a08e8 + 0x41c) == 3) {
      iVar3 = DAT_0077fd8c * 0x80 + 8 + DAT_007992a4;
      FUN_00415134(*(void **)(DAT_007a08e8 + 0x3a4),*(undefined4 *)(iVar3 + 0x2c));
      FUN_0041511b(*(void **)(iVar2 + 0x3a4),
                   *(int *)(*(int *)(iVar3 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8);
      FUN_004152a3(this,"GridPreview_ZoomOnCar",1,0,0);
      FUN_005082d3(0x77fd78);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    local_4c = (int *)FUN_0056a1a0("Picture",0);
    if (*(int *)(param_1 + 0x14) != 0) {
      local_50 = 0.0;
      local_30 = *(float *)(*(int *)(param_1 + 0x14) + 8);
      local_74 = &local_30;
      local_70 = &local_50;
      local_68 = &local_4c;
      local_6c = 1;
      local_64 = 0;
      FUN_00445197(&local_68);
      *(ushort *)(local_4c + 0x1f) = *(ushort *)(local_4c + 0x1f) | 0x20;
    }
    iVar2 = FUN_0056a1a0("Owner",0);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_00564ad0(iVar2);
    }
    else {
      local_40 = local_44;
      FUN_004f1f5a();
      FUN_0040c4c2(&local_44);
      iVar3 = FUN_00516b31(-1);
      iVar3 = FUN_0051b07e(iVar3);
      if ((iVar3 != 0) && ((*(byte *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + 0x24) & 0x80) != 0))
      {
        local_40 = local_44;
        FUN_0040c4c2(&local_44);
      }
      FUN_0043c22c(0,iVar2);
    }
    FUN_0056a1a0("CarType",0);
    FUN_00564960();
    local_30 = (float)FUN_0056a1a0("Reg_Year",0);
    FUN_00409aa8();
    FUN_0043c22c(2,(int)local_30);
    iVar2 = FUN_0056a1a0("NumOwners",0);
    FUN_00570730(extraout_ECX,local_2c,"%d");
    local_40 = local_44;
    FUN_0040c4c2(&local_44);
    FUN_0043c22c(3,iVar2);
    iVar2 = FUN_0056a1a0("Value",0);
    iVar3 = FUN_0046b455();
    FUN_00407ccd(this_00,iVar3);
    local_40 = local_44;
    FUN_0040c4c2(&local_44);
    FUN_0043c22c(4,iVar2);
    iVar2 = FUN_0056a1a0("Races",0);
    FUN_00570730(extraout_ECX_00,local_2c,"%d");
    local_40 = local_44;
    FUN_0040c4c2(&local_44);
    FUN_0043c22c(5,iVar2);
    iVar2 = FUN_0056a1a0("Wins",0);
    FUN_00570730(extraout_ECX_01,local_2c,"%d");
    local_40 = local_44;
    FUN_0040c4c2(&local_44);
    FUN_0043c22c(6,iVar2);
    iVar2 = FUN_0056a1a0("Winnings",0);
    FUN_00407ccd(this_01,*(int *)(*(int *)(param_1 + 0x10) + 0xf0));
    local_40 = local_44;
    FUN_0040c4c2(&local_44);
    FUN_0043c22c(7,iVar2);
    iVar2 = FUN_0056a1a0("Spent",0);
    FUN_00407ccd(this_02,*(int *)(*(int *)(param_1 + 0x10) + 0xec));
    local_40 = local_44;
    FUN_0040c4c2(&local_44);
    FUN_0043c22c(8,iVar2);
    local_48 = FUN_0056a1a0("Menu_Date",0);
    local_34 = FUN_0056a1a0("Menu_Text",0);
    local_64 = FUN_0056a1a0("Menu_Cash",0);
    iVar2 = *(int *)(param_1 + 0x10);
    FUN_00554130(local_48);
    FUN_00554130(local_34);
    FUN_00554130(local_64);
    local_50 = (float)(iVar2 + 0x134);
    local_30 = 7.00649e-44;
    do {
      if (*(int *)((int)local_50 + -0x10) != 0) {
        local_40 = local_44;
        FUN_00409aa8();
        FUN_005545e0(local_48,&local_44,0,(char *)0x0,-1);
        FUN_00554560(local_48,0,(char *)0x0);
        local_40 = local_44;
        local_5c = local_60;
        switch(*(undefined4 *)((int)local_50 + -0x10)) {
        case 1:
        case 2:
        case 3:
          FUN_0040c480(&local_44);
          break;
        case 4:
          if (*(float *)((int)local_50 + -4) == -1.0) {
            FUN_0040c3c2(&local_78);
            FUN_006bc496();
            FUN_0040c480(&local_78);
            iVar2 = local_78;
          }
          else {
            FUN_0040c3c2(local_98);
            FUN_00407bdf();
            FUN_0040c4c2(&local_44);
            FUN_006bc496();
            FUN_0040c480(local_98);
            iVar2 = local_98[0];
          }
          FUN_0040c515(&local_44);
          if (iVar2 != 0) {
            FUN_0056e3b0(iVar2);
          }
          break;
        case 5:
        case 8:
        case 9:
          FUN_0040c480(&local_44);
          FUN_0040c4c2(&local_44);
          puVar5 = &local_44;
          goto LAB_0043bed0;
        case 6:
        case 10:
          FUN_0040c480(&local_44);
          FUN_0040c4c2(&local_44);
          FUN_0040c4c2(&local_44);
          break;
        case 7:
          FUN_0040c480(&local_44);
          FUN_0040c4c2(&local_44);
          FUN_0040c4c2(&local_44);
          break;
        default:
          goto switchD_0043bd4c_default;
        }
        FUN_0040c4c2(&local_60);
        FUN_00407c97(extraout_ECX_02);
        puVar5 = &local_60;
LAB_0043bed0:
        FUN_0040c4c2(puVar5);
switchD_0043bd4c_default:
        FUN_00554560(local_34,0,(char *)0x0);
        FUN_005545e0(local_34,&local_44,0,(char *)0x0,-1);
        FUN_00554560(local_64,0,(char *)0x0);
        FUN_005545e0(local_64,&local_60,0,(char *)0x0,-1);
      }
      local_50 = (float)((int)local_50 + 0x34);
      local_30 = (float)((int)local_30 - 1);
    } while (local_30 != 0.0);
    FUN_00555530(0);
    FUN_00555530(0);
    FUN_00555530(0);
    local_34 = 1;
    if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
      local_4c = (int *)FUN_0056a1a0("BG",0);
      uVar1 = *(ushort *)(*(int *)(param_1 + 0x10) + 0xe6);
      iVar2 = extraout_ECX_03;
      if (uVar1 < 0x33) {
        if (uVar1 < 0x1a) {
          if (uVar1 < 0xb) {
            iVar2 = (5 < uVar1) + 1;
            local_34 = iVar2;
          }
          else {
            local_34 = 3;
          }
        }
        else {
          local_34 = 4;
        }
      }
      else {
        local_34 = 5;
      }
      FUN_00570730(iVar2,local_2c,"Logbook_BG_Paper%d");
      FUN_00548270(local_2c);
    }
    local_4c = (int *)FUN_0056a1a0("Pic_Mark",0);
    if (local_4c != (int *)0x0) {
      local_30 = (float)(uint)((int)local_34 < 3);
      FUN_0047f22c((int)(local_4c + 0x17));
    }
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x10) + 0x122);
    if (uVar1 < 0xc351) {
      if (uVar1 < 0x4e21) {
        if (uVar1 < 0x3a99) {
          if (uVar1 < 0x2711) {
            if (uVar1 < 0x1b59) {
              if (uVar1 < 0x1389) {
                if (uVar1 < 0xbb9) {
                  if (uVar1 < 0x7d1) {
                    local_34 = (uint)(1000 < uVar1);
                  }
                  else {
                    local_34 = 2;
                  }
                }
                else {
                  local_34 = 3;
                }
              }
              else {
                local_34 = 4;
              }
            }
            else {
              local_34 = 5;
            }
          }
          else {
            local_34 = 6;
          }
        }
        else {
          local_34 = 7;
        }
      }
      else {
        local_34 = 8;
      }
    }
    else {
      local_34 = 9;
    }
    piVar4 = (int *)FUN_0056a1a0("Edge",0);
    local_48 = 0;
    do {
      FUN_00570730(local_48,local_2c,"Mark_%02d");
      local_4c = (int *)FUN_0056a1a0(local_2c,0);
      if ((local_4c != (int *)0x0) && (piVar4 != (int *)0x0)) {
        local_30 = (float)(uint)((int)local_34 <= local_48);
        FUN_0047f22c((int)(local_4c + 0x17));
        fVar6 = (float10)(**(code **)(*piVar4 + 0x24))();
        local_30 = (float)fVar6;
        fVar6 = (float10)(**(code **)(*local_4c + 0x24))();
        iVar2 = local_48;
        local_50 = (float)((float10)local_30 - fVar6);
        local_30 = (float)*(byte *)(local_48 + 0x104 + *(int *)(param_1 + 0x10)) * _DAT_00775678;
        fVar6 = (float10)(**(code **)(*piVar4 + 0x14))();
        local_50 = (float)((float10)local_30 * (float10)local_50 + fVar6);
        fVar6 = (float10)(**(code **)(*piVar4 + 0x28))();
        local_30 = (float)fVar6;
        fVar6 = (float10)(**(code **)(*local_4c + 0x28))();
        local_30 = (float)((float10)*(byte *)(iVar2 + 0x10e + *(int *)(param_1 + 0x10)) *
                           (float10)_DAT_00775678 * ((float10)local_30 - fVar6));
        fVar6 = (float10)(**(code **)(*piVar4 + 0x18))();
        (**(code **)(*local_4c + 0x10))(local_50,(float)(fVar6 + (float10)local_30));
      }
      local_48 = local_48 + 1;
    } while (local_48 < 10);
    if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x2c) == 0)) {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    if (local_60 != 0) {
      FUN_0056e3b0(local_60);
    }
    if (local_88[0] != 0) {
      FUN_0056e3b0(local_88[0]);
    }
  }
  if (local_44 != 0) {
    FUN_0056e3b0(local_44);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

