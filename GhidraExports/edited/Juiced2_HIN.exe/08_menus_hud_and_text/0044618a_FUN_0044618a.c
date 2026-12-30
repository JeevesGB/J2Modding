// FUN_0044618a at 0044618a

void __fastcall FUN_0044618a(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *this;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  int local_44;
  int local_34;
  undefined4 *local_2c;
  uint local_28;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      local_44 = DAT_007992b4 + 0x20;
      iVar3 = FUN_004f77a8();
    }
    else {
      local_44 = DAT_007992b4 + 0x140;
      iVar3 = FUN_004f7790(DAT_007992b4);
    }
    *(int *)(param_1 + 0xc) = iVar3;
    iVar3 = FUN_004c7d6e();
    FUN_004f7790(DAT_007992b4);
    if ((*(int *)(param_1 + 0x14) != 0) && (iVar3 != 0)) {
      FUN_004cac65();
    }
    iVar4 = FUN_0056a1a0("DRIVERBG",0);
    uVar1 = *(uint *)(iVar4 + 0x1c4);
    FUN_004460e0();
    FUN_0056a230("ARROW",0);
    if ((*(int *)(param_1 + 0x14) == 0) || (iVar3 != 0)) {
      bVar2 = false;
      iVar3 = FUN_0056a1a0("STATUS_WINNER",0);
      local_34 = 0;
      local_28 = 0;
      do {
        this = (int *)(local_28 * 0x24 + local_44);
        if (*this != 0) {
          local_2c = (undefined4 *)(param_1 + 0x40);
          uVar7 = 0;
          do {
            iVar4 = FUN_0056a1a0(*(char **)((int)&PTR_s_CARBG_007751c0 + uVar7),0);
            piVar5 = (int *)FUN_00554560(iVar4,0,(char *)0x0);
            (**(code **)(*piVar5 + 4))(*local_2c);
            local_2c = local_2c + 1;
            uVar7 = uVar7 + 4;
          } while (uVar7 < 0xc);
          FUN_00554510(iVar3,0,(char *)0x0);
          iVar4 = FUN_0056a1a0("DRIVERNAME",0);
          if (*(int *)(param_1 + 0x18) != 0) {
            FUN_004f63ec();
          }
          FUN_004f1ed9();
          FUN_00554560(iVar4,0,(char *)0x0);
          if ((DAT_007a0954 == 0) && (*(int *)(param_1 + 0x18) == 0)) {
            iVar4 = FUN_0056a1a0("CARNAME",0);
            pcVar6 = *(char **)(*(int *)(*(int *)(this[3] + 0x2c) + 0x2a8) + 0x2544);
            if (pcVar6 == (char *)0x0) {
              pcVar6 = "";
            }
            FUN_0040cb25(pcVar6);
            FUN_00554560(iVar4,0,(char *)0x0);
          }
          if (*(int *)(param_1 + 0x1c) != 0) {
            iVar4 = FUN_0056a1a0("LAPNUM",0);
            if (local_28 == 0) {
              FUN_00554560(iVar4,0,(char *)0x0);
            }
            else {
              FUN_00554510(iVar4,0,(char *)0x0);
            }
          }
          if ((*(int *)(param_1 + 0x20) != 0) || (*(int *)(param_1 + 0x1c) == 0)) {
            iVar4 = FUN_0056a1a0("INFO",0);
            FUN_00446108(this,local_18);
            FUN_00554560(iVar4,0,(char *)0x0);
          }
          if (*(int *)(param_1 + 0x10) != 0) {
            iVar4 = FUN_0056a1a0("TEAM",0);
            piVar5 = (int *)FUN_00554560(iVar4,0,(char *)0x0);
            (**(code **)(*piVar5 + 4))(*(undefined4 *)(param_1 + 0x30));
            FUN_00559000((int)piVar5,(int *)(param_1 + 0x34 + (char)this[1] * 4));
          }
          if (local_34 == 3) {
            bVar2 = true;
          }
          local_34 = local_34 + 1;
        }
        local_28 = local_28 + 1;
      } while (local_28 < 6);
      if (bVar2) {
        FUN_0056a3d0("ARROW",0);
      }
      FUN_0056b6c0(param_2,uVar1,uVar1);
      FUN_0044659e(param_2);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

