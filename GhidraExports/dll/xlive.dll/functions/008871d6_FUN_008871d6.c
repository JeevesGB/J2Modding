// FUN_008871d6 at 008871d6

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_008871d6(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_11bc [2];
  undefined1 local_11b4 [1272];
  undefined4 local_cbc;
  undefined4 local_cb8;
  undefined4 local_cb4;
  undefined4 local_cb0;
  undefined4 local_cac;
  undefined4 local_ca8;
  undefined4 local_ca4;
  undefined4 local_ca0;
  undefined4 local_c9c;
  uint local_c98;
  int *local_c94;
  int local_c90;
  uint local_c8c;
  short local_c88;
  undefined1 local_c86 [3198];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c94 = param_2;
  local_c8c = FUN_00885e44();
  if (-1 < (int)local_c8c) {
    FUN_0087ff0c(param_1,FUN_008871bf,FUN_00885e2a);
    FUN_0087ff0c(param_1,FUN_008871bf,FUN_00885e2a);
    puVar1 = (undefined4 *)*local_c94;
    if (puVar1 != (undefined4 *)0x0) {
      piVar2 = (int *)FUN_00885214(*puVar1,*(undefined4 *)(param_1 + 4));
      *(int **)(param_1 + 0x2240) = piVar2;
      if (piVar2 == (int *)0x0) {
        local_c8c = 0x8007000e;
      }
      else {
        local_c8c = (**(code **)(*piVar2 + 0xc))();
        if (-1 < (int)local_c8c) {
          local_cbc = *(undefined4 *)(param_1 + 0x2c);
          local_cb8 = *(undefined4 *)(param_1 + 0x30);
          local_cb4 = *(undefined4 *)(param_1 + 0x10);
          local_cb0 = *(undefined4 *)(param_1 + 0x28);
          local_cac = *(undefined4 *)(param_1 + 0x24);
          local_ca8 = *(undefined4 *)(param_1 + 0x14);
          local_ca4 = *(undefined4 *)(param_1 + 0x1c);
          local_c8c = (**(code **)(**(int **)(param_1 + 0x2240) + 0x10))(&local_cbc);
          if (-1 < (int)local_c8c) {
            local_ca0 = *(undefined4 *)(param_1 + 0x24);
            local_c9c = puVar1[4];
            local_c8c = (**(code **)(**(int **)(param_1 + 0x2240) + 0x28))(&local_ca0);
            if ((-1 < (int)local_c8c) && (local_c8c = FUN_00886398(), -1 < (int)local_c8c)) {
              local_c88 = 0;
              local_c94 = (int *)0x0;
              memset(local_c86,0,0xc7e);
              local_11bc[0] = 0;
              local_11bc[1] = 0;
              memset(local_11b4,0,0x4f8);
              local_c98 = 0;
              if (puVar1[3] != 0) {
                do {
                  if ((int)local_c8c < 0) goto LAB_008875d6;
                  iVar5 = local_c98 * 8;
                  local_c90 = FUN_00884fe7(*(undefined4 *)(puVar1[2] + iVar5),
                                           *(undefined4 *)(puVar1[2] + 4 + iVar5));
                  if (local_c90 == 0) {
                    iVar3 = (**(code **)(**(int **)(param_1 + 0x2240) + 0x14))();
                    if (iVar3 != 0) {
                      if (puVar1[1] == 0) {
                        iVar3 = puVar1[2];
                        local_11bc[(int)local_c94 * 2] = *(undefined4 *)(iVar5 + iVar3);
                        *(undefined4 *)(local_11b4 + (int)local_c94 * 8 + -4) =
                             *(undefined4 *)(iVar3 + 4 + iVar5);
                        local_c94 = (int *)((int)local_c94 + 1);
                      }
                      else {
                        if (local_c88 != 0) {
                          local_c8c = _StringCchCatA_12(&local_c88,0x640,PTR_DAT_00a693a4);
                        }
                        if (-1 < (int)local_c8c) {
                          iVar5 = puVar1[1];
                          goto LAB_00887425;
                        }
                      }
                    }
                  }
                  else {
                    if (local_c88 != 0) {
                      local_c8c = _StringCchCatA_12(&local_c88,0x640,PTR_DAT_00a693a4);
                    }
                    if (-1 < (int)local_c8c) {
                      iVar5 = local_c90 + 8;
LAB_00887425:
                      local_c8c = _StringCchCatA_12(&local_c88,0x640,iVar5);
                    }
                  }
                  local_c98 = local_c98 + 1;
                } while (local_c98 < (uint)puVar1[3]);
              }
              if (-1 < (int)local_c8c) {
                if (local_c94 != (int *)0x0) {
                  local_c8c = FUN_008804ea(local_11bc,local_c94);
                  local_c8c = -(uint)(local_c8c != 0x3e5) & local_c8c;
                  if (0 < (int)local_c8c) {
                    local_c8c = local_c8c & 0xffff | 0x80070000;
                  }
                  if ((int)local_c8c < 0) goto LAB_008875d6;
                  FUN_00557018(*(undefined4 *)(param_1 + 0x28),0);
                  *(undefined4 *)(param_1 + 0xfc) = 1;
                  FUN_008859d2(0);
                  local_c8c = FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),1);
                }
                if ((-1 < (int)local_c8c) &&
                   (local_c8c = FUN_00883e75(*(undefined4 *)(param_1 + 0x28),&local_c88),
                   -1 < (int)local_c8c)) {
                  psVar4 = (short *)FUN_0088f1f8(*(undefined4 *)(param_1 + 0x24));
                  if (local_c88 == 0) {
                    local_c90 = CONCAT31(local_c90._1_3_,*(undefined1 *)(DAT_00a7900c + 0x6b8));
                    uVar6 = *(undefined4 *)(param_1 + 0x28);
                  }
                  else if ((psVar4 == (short *)0x0) || (*psVar4 == 0)) {
                    local_c90 = CONCAT31(local_c90._1_3_,*(undefined1 *)(DAT_00a7900c + 0x6b8));
                    uVar6 = *(undefined4 *)(param_1 + 0x24);
                  }
                  else {
                    local_c90 = CONCAT31(local_c90._1_3_,*(undefined1 *)(DAT_00a7900c + 0x6b8));
                    uVar6 = *(undefined4 *)(param_1 + 0x20);
                  }
                  local_c8c = FUN_0093accb(uVar6,local_c90);
                  if ((-1 < (int)local_c8c) &&
                     (local_c8c = FUN_00557018(*(undefined4 *)(param_1 + 0x10),
                                               *(int *)(param_1 + 0x2230) != 0), -1 < (int)local_c8c
                     )) {
                    (**(code **)(**(int **)(param_1 + 0x2240) + 0x2c))();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_008875d6:
  FUN_0045228a();
  return;
}

