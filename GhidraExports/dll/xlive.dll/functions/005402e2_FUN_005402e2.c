// FUN_005402e2 at 005402e2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005402e2(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 local_60 [7];
  uint local_44;
  undefined1 local_40 [4];
  undefined4 local_3c [3];
  int local_30;
  int local_2c;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar7 = 0;
  local_20 = param_3;
  local_14 = (int *)0x0;
  local_1c = 0;
  if ((param_2 & 0x4000) == 0) {
    if ((param_2 & 0xf000ffff) == 0x80) {
      param_2 = param_2 | 4;
    }
    InterlockedIncrement(&DAT_00a6f738);
    iVar3 = FUN_00543057(0,0x858,&local_14);
    if (-1 < iVar3) {
      memset(local_14,0,0x858);
      local_44 = param_2 & 0x40;
      if (local_44 == 0) {
        if (local_20 == 0) {
          puVar10 = local_60;
          for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
          }
          *local_14 = (int)local_60;
        }
        else {
          *local_14 = local_20;
          *(undefined4 *)(*local_14 + 4) = 0;
          *(undefined4 *)(*local_14 + 8) = 0;
          *(undefined4 *)(*local_14 + 0x18) = 0;
        }
        *(undefined4 *)*local_14 = 0x3e5;
      }
      DAT_00a6f6f0 = FUN_0053b7a2(*param_1,param_1[1]);
      if ((param_2 & 0x200) != 0) {
        DAT_00a6f6f0 = 1;
      }
      puVar4 = (uint *)(local_14 + 0x6f);
      *puVar4 = *puVar4 ^ (*puVar4 ^ _DAT_00a6f204) & 0x20000000;
      if ((param_2 & 0xc) == 0) {
        local_14[2] = *param_1;
        local_14[3] = param_1[1];
        piVar9 = param_1 + 2;
        piVar8 = local_14 + 0xf;
        for (iVar3 = 0x5f; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar8 = *piVar9;
          piVar9 = piVar9 + 1;
          piVar8 = piVar8 + 1;
        }
        local_14[0x6e] = param_1[0x61];
      }
      else {
        local_18 = 0;
        local_24 = param_1;
        do {
          iVar3 = *local_24;
          iVar1 = local_24[1];
          iVar5 = FUN_0053b7a2(iVar3,iVar1);
          piVar9 = local_14;
          if (iVar5 == 0) {
            if (((&DAT_00a6f070)[uVar7] & 4) == 0) {
              FUN_0053bdeb(local_18,1,local_14 + local_18 * 2 + 2);
              if ((((&DAT_00a6f070)[uVar7] & 2) != 0) &&
                 (iVar3 = FUN_009798c2(*(undefined4 *)((int)&DAT_00a6f0ac + uVar7),
                                       *(undefined4 *)((int)&DAT_00a6f0b0 + uVar7),local_3c,local_10
                                      ), iVar3 == 0)) {
                FUN_0053bfeb(local_18,local_3c[0]);
              }
            }
            else if ((param_2 & 1) == 0) {
              local_14[local_18 * 2 + 2] = 0;
              local_14[local_18 * 2 + 3] = -0x20000000;
            }
          }
          else if ((param_2 & 4) == 0) {
            local_30 = 0;
            local_2c = 0;
            FUN_0053bdeb(local_18,1,&local_30);
            if ((local_30 != *local_24) || (local_2c != local_24[1])) {
              iVar3 = -0x7ff8ffa9;
              goto LAB_00540611;
            }
            puVar4 = (uint *)(uVar7 + 0x1bc + (int)local_14);
            *puVar4 = *puVar4 & 0xdfffffff;
            FUN_0053bfeb(local_18,0);
            uVar2 = *(uint *)((int)&DAT_00a6f0b0 + uVar7);
            if (((((((byte)(uVar2 >> 0x10) & 0xf) != 9) || ((uVar2 >> 0x10 & 0xc0) == 0)) &&
                 (uVar7 != 0)) &&
                (((DAT_00a6f070 & 4) != 0 && (DAT_00a6f0ac == *(int *)((int)&DAT_00a6f0ac + uVar7)))
                )) && ((DAT_00a6f0b0 & 0xff3fffff) == uVar2)) {
              memset(&DAT_00a6f070,0,0x1a0);
              local_14[2] = 0;
              local_14[3] = 0;
              local_14[0x6f] = local_14[0x6f] & 0xdfffffff;
            }
          }
          else {
            local_14[local_18 * 2 + 2] = iVar3;
            local_14[local_18 * 2 + 3] = iVar1;
            piVar8 = local_24 + 2;
            piVar11 = (int *)(uVar7 + 0x3c + (int)local_14);
            for (iVar3 = 0x5f; iVar3 != 0; iVar3 = iVar3 + -1) {
              *piVar11 = *piVar8;
              piVar8 = piVar8 + 1;
              piVar11 = piVar11 + 1;
            }
            *(int *)(uVar7 + 0x1b8 + (int)local_14) = local_24[0x61];
            if (((uVar7 != 0) && (DAT_00a6f078 == local_14[local_18 * 2 + 2])) &&
               (DAT_00a6f07c == local_14[local_18 * 2 + 3])) {
              memset(&DAT_00a6f070,0,0x1a0);
              iVar3 = FUN_0053b7a2(*param_1,param_1[1]);
              if (iVar3 == 0) {
                piVar9[2] = 0;
                local_14[3] = 0;
              }
            }
          }
          local_18 = local_18 + 1;
          local_24 = local_24 + 0x62;
          uVar7 = uVar7 + 0x1a0;
        } while (uVar7 < 0x1a0);
      }
      if (((param_2 & 0x89) == 0) && (iVar3 = FUN_0053b7a2(*param_1,param_1[1]), iVar3 != 0)) {
        local_14[0x6f] = local_14[0x6f] | 0x20000000;
      }
      local_14[0x212] = param_2;
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(local_40);
    }
LAB_00540611:
    FUN_005430c2(local_14);
    if (local_20 == 0) {
      if (local_1c != 0) {
        FUN_005430c2(local_1c);
      }
    }
    else {
      if (iVar3 < 0) {
        uVar6 = 0x65b;
      }
      else {
        uVar6 = 0;
      }
      FUN_00538718(local_20,uVar6,iVar3,0);
    }
    InterlockedDecrement(&DAT_00a6f738);
  }
  FUN_0045228a();
  return;
}

