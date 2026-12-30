// FUN_007be464 at 007be464

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007be464(undefined1 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar3 = param_1;
  local_18 = -1;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  iVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x30))
                    (param_1,0x1130,0x1131,0xffffffff,*(undefined4 *)(param_1 + 0xfc),&local_1c);
  if (local_1c == 0) {
    return iVar4;
  }
  iVar2 = *(int *)(*(int *)(puVar3 + 0x58) + 0x344);
  if (iVar2 == 0xc) {
    *(undefined4 *)(*(int *)(puVar3 + 0x58) + 0x350) = 1;
    return 1;
  }
  if (iVar2 == 0xb) {
    puVar9 = *(undefined1 **)(puVar3 + 0x40);
    local_c = FUN_00765f7b();
    if (local_c == 0) {
      uVar11 = 0x348;
LAB_007be610:
      FUN_00762a94(0x14,0x90,0x41,s___ssl_s3_clnt_c_00c8ac3c,uVar11);
      goto LAB_007be7e2;
    }
    local_14 = (uint)CONCAT21(CONCAT11(*puVar9,puVar9[1]),puVar9[2]);
    if (local_14 + 3 == iVar4) {
      uVar5 = 0;
      puVar9 = puVar9 + 3;
      if (local_14 != 0) {
        do {
          uVar8 = (uint)CONCAT21(CONCAT11(*puVar9,puVar9[1]),puVar9[2]);
          uVar5 = uVar8 + 3 + uVar5;
          if (local_14 < uVar5) {
            uVar11 = 0x359;
LAB_007be5fc:
            uVar6 = 0x32;
            uVar10 = 0x87;
            goto LAB_007be6fd;
          }
          param_1 = puVar9 + 3;
          local_8 = FUN_00761bb8(0,&param_1,uVar8);
          if (local_8 == 0) {
            uVar6 = 0x2a;
            uVar11 = 0x362;
            uVar10 = 0xd;
            goto LAB_007be6fd;
          }
          if (param_1 != puVar9 + 3 + uVar8) {
            uVar11 = 0x368;
            goto LAB_007be5fc;
          }
          iVar4 = FUN_00765e2c(local_c,local_8);
          if (iVar4 == 0) {
            uVar11 = 0x36d;
            goto LAB_007be610;
          }
          local_8 = 0;
          puVar9 = param_1;
        } while (uVar5 < local_14);
      }
      iVar4 = FUN_007c0b80(puVar3,local_c);
      if ((*(int *)(puVar3 + 0xc4) == 0) || (iVar4 != 0)) {
        FUN_00762b5e();
        piVar7 = (int *)FUN_007c0abf();
        if (piVar7 == (int *)0x0) goto LAB_007be7e2;
        if (*(int *)(*(int *)(puVar3 + 0xbc) + 0x90) != 0) {
          FUN_007c0b12(*(int *)(*(int *)(puVar3 + 0xbc) + 0x90));
        }
        *(int **)(*(int *)(puVar3 + 0xbc) + 0x90) = piVar7;
        *piVar7 = local_c;
        local_8 = FUN_00765e8b(local_c,0);
        local_c = 0;
        local_10 = FUN_00763da7(local_8);
        local_14 = (uint)((*(uint *)(*(int *)(*(int *)(puVar3 + 0x58) + 0x348) + 0xc) & 0x7fff) !=
                         0x2020);
        if ((local_14 == 0) || ((local_10 != 0 && (iVar4 = FUN_008f0f9e(local_10), iVar4 == 0)))) {
          iVar4 = FUN_007c1a9c(local_8,local_10);
          if (local_14 == 0) {
            piVar7[1] = iVar4;
            piVar7[2] = 0;
            if (*(int *)(*(int *)(puVar3 + 0xbc) + 0x94) != 0) {
              FUN_00761bf4(*(int *)(*(int *)(puVar3 + 0xbc) + 0x94));
            }
            *(undefined4 *)(*(int *)(puVar3 + 0xbc) + 0x94) = 0;
          }
          else {
            if (iVar4 < 0) {
              uVar6 = 2;
              uVar11 = 0x3ad;
              local_8 = 0;
              uVar10 = 0xf7;
              goto LAB_007be6fd;
            }
            piVar7[1] = iVar4;
            FUN_00766393(local_8 + 0x10,1,3,s___ssl_s3_clnt_c_00c8ac3c,0x3b4);
            piVar1 = piVar7 + iVar4 * 2 + 3;
            if (*piVar1 != 0) {
              FUN_00761bf4(*piVar1);
            }
            *piVar1 = local_8;
            piVar7[2] = (int)piVar1;
            if (*(int *)(*(int *)(puVar3 + 0xbc) + 0x94) != 0) {
              FUN_00761bf4(*(int *)(*(int *)(puVar3 + 0xbc) + 0x94));
            }
            FUN_00766393(local_8 + 0x10,1,3,s___ssl_s3_clnt_c_00c8ac3c,0x3be);
            *(int *)(*(int *)(puVar3 + 0xbc) + 0x94) = local_8;
          }
          local_8 = 0;
          *(undefined4 *)(*(int *)(puVar3 + 0xbc) + 0x98) = *(undefined4 *)(puVar3 + 0xe0);
          local_18 = 1;
          goto LAB_007be7e2;
        }
        uVar6 = 2;
        uVar11 = 0x3a3;
        local_8 = 0;
        uVar10 = 0xef;
      }
      else {
        uVar6 = FUN_007c1ae0(*(undefined4 *)(puVar3 + 0xe0));
        uVar11 = 0x37e;
        uVar10 = 0x86;
      }
    }
    else {
      uVar6 = 0x32;
      uVar11 = 0x350;
      uVar10 = 0x9f;
    }
  }
  else {
    uVar6 = 10;
    uVar11 = 0x341;
    uVar10 = 0x72;
  }
LAB_007be6fd:
  FUN_00762a94(0x14,0x90,uVar10,s___ssl_s3_clnt_c_00c8ac3c,uVar11);
  FUN_007c277f(puVar3,2,uVar6);
LAB_007be7e2:
  FUN_00762fb8(local_10);
  FUN_00761bf4(local_8);
  FUN_0076602c(local_c,FUN_00761bf4);
  return local_18;
}

