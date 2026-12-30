// FUN_007be80a at 007be80a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007be80a(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_b4 [128];
  undefined1 local_34 [16];
  int local_24;
  undefined1 *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar1 = param_1;
  local_8 = 0x7be817;
  local_14 = (int *)0x0;
  local_c = 0;
  iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x30))
                    (param_1,0x1140,0x1141,0xffffffff,*(undefined4 *)(param_1 + 0xfc),&local_24);
  if (local_24 == 0) {
    return iVar3;
  }
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x344) != 0xc) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x350) = 1;
    return 1;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0xbc) + 0x90);
  puVar8 = *(undefined1 **)(param_1 + 0x40);
  local_20 = puVar8;
  if (iVar5 == 0) {
    uVar10 = FUN_007c0abf();
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x90) = uVar10;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x3c);
    if (iVar5 != 0) {
      FUN_007644af(iVar5);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x90) + 0x3c) = 0;
    }
  }
  local_1c = 0;
  uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x348) + 0xc);
  local_10 = uVar4;
  FUN_0076494c(local_34);
  if ((uVar4 & 1) == 0) {
LAB_007be9cd:
    param_1 = iVar3;
    piVar2 = local_14;
    if ((local_10 & 0x400) == 0) {
      if (local_14 == (int *)0x0) {
        if ((local_10 & 0x800) == 0) {
          uVar10 = 0x581;
LAB_007beb3e:
          uVar9 = 0x44;
          goto LAB_007beb45;
        }
        if (param_1 == 0) {
LAB_007beba6:
          FUN_00762fb8(local_14);
          iVar3 = 1;
          goto LAB_007bebb2;
        }
        uVar10 = 0x32;
        uVar11 = 0x587;
        uVar9 = 0x99;
      }
      else {
        uVar4 = param_1 - 2;
        local_8 = (uint)CONCAT11(*puVar8,puVar8[1]);
        iVar3 = FUN_00762e4a(local_14);
        if (((local_8 == uVar4) && ((int)uVar4 <= iVar3)) && (0 < (int)uVar4)) {
          if (*piVar2 != 6) {
            uVar10 = 0x578;
            goto LAB_007beb3e;
          }
          local_10 = 0;
          puVar7 = local_b4;
          local_18 = 2;
          do {
            if (local_18 == 2) {
              uVar10 = *(undefined4 *)(*(int *)(iVar1 + 0xd8) + 0x8c);
            }
            else {
              uVar10 = *(undefined4 *)(*(int *)(iVar1 + 0xd8) + 0x90);
            }
            FUN_00764959(local_34,uVar10,0);
            FUN_00764a59(local_34,*(int *)(iVar1 + 0x58) + 0xb8,0x20);
            FUN_00764a59(local_34,*(int *)(iVar1 + 0x58) + 0x98,0x20);
            FUN_00764a59(local_34,local_20,local_1c);
            FUN_00764a6f(local_34,puVar7,&local_8);
            local_10 = local_10 + local_8;
            puVar7 = puVar7 + local_8;
            local_18 = local_18 + -1;
          } while (0 < local_18);
          local_8 = FUN_00773b12(0x72,local_b4,local_10,puVar8 + 2,uVar4,local_14[3]);
          if ((int)local_8 < 0) {
            uVar10 = 0x33;
            uVar11 = 0x546;
            uVar9 = 0x76;
          }
          else {
            if (local_8 != 0) goto LAB_007beba6;
            uVar10 = 0x33;
            uVar11 = 0x54d;
            uVar9 = 0x7b;
          }
        }
        else {
          uVar10 = 0x32;
          uVar11 = 0x52b;
          uVar9 = 0x108;
        }
      }
    }
    else {
      uVar10 = 0x28;
      uVar11 = 0x519;
      uVar9 = 0xeb;
    }
LAB_007beb6e:
    FUN_00762a94(0x14,0x8d,uVar9,s___ssl_s3_clnt_c_00c8ac3c,uVar11);
    FUN_007c277f(iVar1,2,uVar10);
  }
  else {
    local_c = FUN_00764838();
    if (local_c == 0) {
      uVar10 = 0x42c;
      uVar9 = 0x41;
    }
    else {
      uVar4 = (uint)CONCAT11(*puVar8,puVar8[1]);
      local_8 = uVar4;
      if (iVar3 < (int)(uVar4 + 2)) {
        uVar10 = 0x32;
        uVar11 = 0x434;
        uVar9 = 0x79;
        goto LAB_007beb6e;
      }
      iVar5 = FUN_0076b106(puVar8 + 2,uVar4,*(undefined4 *)(local_c + 0x10));
      *(int *)(local_c + 0x10) = iVar5;
      if (iVar5 == 0) {
        uVar10 = 0x439;
      }
      else {
        puVar8 = puVar8 + 2 + local_8;
        local_8 = (uint)CONCAT11(*puVar8,puVar8[1]);
        local_1c = uVar4 + 4 + local_8;
        if (iVar3 < local_1c) {
          uVar10 = 0x32;
          uVar11 = 0x443;
          uVar9 = 0x78;
          goto LAB_007beb6e;
        }
        iVar6 = FUN_0076b106(puVar8 + 2,local_8,*(undefined4 *)(local_c + 0x14));
        iVar5 = local_c;
        *(int *)(local_c + 0x14) = iVar6;
        if (iVar6 != 0) {
          puVar8 = puVar8 + 2 + local_8;
          iVar3 = iVar3 - local_1c;
          if ((local_10 & 0x100) != 0) {
            local_14 = (int *)FUN_00763da7(*(undefined4 *)
                                            (*(int *)(*(int *)(param_1 + 0xbc) + 0x90) + 0xc));
            local_c = 0;
            *(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x90) + 0x3c) = iVar5;
            goto LAB_007be9cd;
          }
          uVar10 = 0x453;
          goto LAB_007beb3e;
        }
        uVar10 = 0x448;
      }
      uVar9 = 3;
    }
LAB_007beb45:
    FUN_00762a94(0x14,0x8d,uVar9,s___ssl_s3_clnt_c_00c8ac3c,uVar10);
  }
  FUN_00762fb8(local_14);
  if (local_c != 0) {
    FUN_007644af(local_c);
  }
  iVar3 = -1;
LAB_007bebb2:
  FUN_00764ae1(local_34);
  return iVar3;
}

