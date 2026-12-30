// FUN_00441f88 at 00441f88

void FUN_00441f88(int param_1)

{
  int iVar1;
  int iVar2;
  char *this;
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  undefined *local_3c;
  int local_38;
  int local_34;
  uint local_30;
  undefined1 local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_30 = 0;
  if ((*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c)) / 0x4c != 0) {
    local_34 = 0;
    local_3c = &DAT_00798db8;
    do {
      iVar2 = local_34;
      if (local_30 < DAT_00798d30) {
        FUN_00433834(0);
        iVar2 = *(int *)(*(int *)(iVar2 + 0x24 + *(int *)(param_1 + 0x7c)) + 0x1e0);
        iVar1 = FUN_00555d30();
        iVar1 = __stricmp((char *)(iVar1 + 0x110),"circuit");
        if (iVar1 == 0) {
LAB_0044203f:
          local_38 = 0;
        }
        else {
          iVar1 = FUN_00555d30();
          iVar1 = __stricmp((char *)(iVar1 + 0x110),"drift");
          if (iVar1 == 0) goto LAB_0044203f;
          local_38 = 1;
        }
        FUN_0047f22c(iVar2 + 0x5c);
        iVar2 = local_34;
        if (*(int *)(*(int *)(local_34 + 0x24 + *(int *)(param_1 + 0x7c)) + 0x2c8) != 0) {
          FUN_00444c37(local_6c);
          FUN_005649e0();
          if (local_6c[0] != 0) {
            FUN_0056e3b0(local_6c[0]);
          }
        }
        iVar1 = *(int *)(*(int *)(iVar2 + 0x24 + *(int *)(param_1 + 0x7c)) + 0x16c);
        if (iVar1 != 0) {
          FUN_00564870(iVar1,-1);
          iVar2 = local_34;
        }
        local_38 = *(int *)(*(int *)(iVar2 + 0x24 + *(int *)(param_1 + 0x7c)) + 0x254);
        if (local_38 != 0) {
          iVar2 = FUN_00555d30();
          iVar2 = __stricmp((char *)(iVar2 + 0x110),"laps_c");
          if (iVar2 == 0) {
            FUN_004ca7dc();
LAB_00442193:
            FUN_00564960();
          }
          else {
            iVar2 = FUN_00555d30();
            iVar2 = __stricmp((char *)(iVar2 + 0x110),"circuit");
            if (iVar2 != 0) {
              iVar2 = FUN_00555d30();
              iVar2 = __stricmp((char *)(iVar2 + 0x110),"drift");
              if (iVar2 != 0) {
                iVar2 = FUN_00555d30();
                this = "gambled";
                iVar2 = __stricmp((char *)(iVar2 + 0x110),"gambled");
                if (iVar2 != 0) {
                  iVar2 = FUN_00555d30();
                  this = "winnings";
                  iVar2 = __stricmp((char *)(iVar2 + 0x110),"winnings");
                  if (iVar2 != 0) {
                    FUN_00407d83(this,*(int *)(&DAT_00798ac8 + local_30 * 8),(int)local_2c);
                    goto LAB_00442193;
                  }
                }
                FUN_00407ccd(this,*(int *)(&DAT_00798ac8 + local_30 * 8));
                goto LAB_00442193;
              }
            }
            FUN_00444c37(local_4c);
            FUN_005649e0();
            if (local_4c[0] != 0) {
              FUN_0056e3b0(local_4c[0]);
            }
            if (*(int *)(*(int *)(local_34 + 0x24 + *(int *)(param_1 + 0x7c)) + 0x1e0) != 0) {
              FUN_00444c37(local_5c);
              FUN_005649e0();
              if (local_5c[0] != 0) {
                FUN_0056e3b0(local_5c[0]);
              }
            }
          }
        }
      }
      else {
        FUN_00433834(1);
      }
      local_30 = local_30 + 1;
      local_3c = local_3c + 0x28;
      local_34 = local_34 + 0x4c;
    } while (local_30 < (uint)((*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c)) / 0x4c));
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

