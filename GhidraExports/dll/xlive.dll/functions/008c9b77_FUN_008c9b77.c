// FUN_008c9b77 at 008c9b77

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */

void FUN_008c9b77(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  undefined1 local_b0 [32];
  undefined1 local_90 [8];
  int local_88;
  byte *local_84;
  int local_80;
  byte *local_7c;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined4 local_58;
  int local_50;
  undefined4 local_4c;
  uint *local_48;
  undefined4 local_44;
  LPCVOID local_40;
  HANDLE local_3c;
  int local_38;
  byte local_34 [40];
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x8c9b86;
  local_4c = param_5;
  local_58 = param_6;
  local_44 = 0;
  local_40 = (LPCVOID)0x0;
  local_3c = (HANDLE)0xffffffff;
  local_8 = 0;
  local_48 = (uint *)0x0;
  local_38 = FUN_005602c6(param_1,param_2,&local_44,&local_3c);
  if (local_38 == 0) {
    iVar1 = FUN_008c96b3(&local_44);
    if (iVar1 == 0) {
      local_38 = 0x32;
    }
    else {
      iVar1 = FUN_008cfba0(&local_44,0,&local_48);
      if ((((iVar1 == 0) || ((short)local_48[1] != 0x200)) || (*(short *)((int)local_48 + 6) != 2))
         || (*local_48 < 8)) {
        local_38 = -0x7ff4ff00;
      }
      else {
        local_38 = FUN_008c9696(local_48 + 2,*local_48 - 8,&local_80);
        if (local_38 == 0) {
          iVar1 = 10;
          if (local_80 == 10) {
            bVar4 = false;
            iVar2 = 0;
            bVar5 = true;
            pbVar3 = &DAT_0044df68;
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar4 = *pbVar3 < *local_7c;
              bVar5 = *pbVar3 == *local_7c;
              pbVar3 = pbVar3 + 1;
              local_7c = local_7c + 1;
            } while (bVar5);
            if (!bVar5) {
              iVar2 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
            }
            if ((iVar2 == 0) && (iVar1 = FUN_00560277(local_78,local_b0), 0 < iVar1)) {
              iVar1 = FUN_008ca5dc(local_90);
              if (iVar1 == 0) {
                local_38 = -0x7ff6effe;
              }
              else {
                local_38 = FUN_008c9713(3,&local_44,iVar1,local_34,&local_50);
                if (local_38 == 0) {
                  if (local_50 == local_88) {
                    bVar4 = false;
                    iVar1 = 0;
                    bVar5 = true;
                    pbVar3 = local_34;
                    do {
                      if (local_50 == 0) break;
                      local_50 = local_50 + -1;
                      bVar4 = *pbVar3 < *local_84;
                      bVar5 = *pbVar3 == *local_84;
                      pbVar3 = pbVar3 + 1;
                      local_84 = local_84 + 1;
                    } while (bVar5);
                    if (!bVar5) {
                      iVar1 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
                    }
                    if (iVar1 == 0) {
                      if (param_3 == 0) {
                        local_38 = 0;
                      }
                      else {
                        local_38 = FUN_008c9a95(local_68,param_3,param_4,local_4c,local_58);
                      }
                      goto LAB_008c9d73;
                    }
                  }
                  local_38 = -0x7ff6eff9;
                }
              }
              goto LAB_008c9d66;
            }
          }
          local_38 = -0x7ff6dff3;
        }
      }
    }
  }
LAB_008c9d66:
  if (local_38 == 0x7a) {
    local_38 = -0x7fff0001;
  }
LAB_008c9d73:
  local_8 = 0xfffffffe;
  if ((param_1 != 3) && (local_40 != (LPCVOID)0x0)) {
    UnmapViewOfFile(local_40);
  }
  if (local_3c != (HANDLE)0xffffffff) {
    CloseHandle(local_3c);
  }
  FUN_0055f2b0();
  return;
}

