// FUN_0091978f at 0091978f

int __thiscall FUN_0091978f(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_9c;
  int local_94;
  undefined4 local_88;
  undefined1 local_84 [84];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (((*(int *)(param_2 + 0x2c) == 0) ||
      (local_8 = FUN_00912ea8(*(int *)(param_2 + 0x2c)), -1 < local_8)) &&
     (((*(uint *)(param_2 + 4) & 4) != 0 ||
      (((*(uint *)(param_2 + 4) & 0x10) == 0 || (local_8 = FUN_00918ec3(), -1 < local_8)))))) {
    local_18 = *(int *)(param_2 + 0x84);
    if (local_18 == 0) {
      local_8 = -0x7fff0001;
    }
    else {
      if (0 < *(int *)(local_18 + 0x8c)) {
        local_20 = *(int *)(param_1 + 0x28);
        local_1c = 0;
        local_10 = 0;
        iVar3 = *(int *)(param_2 + 0x8c);
        while (iVar3 != 0) {
          FUN_00915e02();
          local_c = 0;
          local_14 = 0;
          if (0 < *(int *)(iVar3 + 0x9c)) {
            iVar2 = local_10 << 3;
            do {
              if (*(int *)(local_18 + 0x8c) <= local_14 + local_10) break;
              if (*(int *)(*(int *)(local_18 + 0xa0) + iVar2) == 0) {
                iVar1 = *(int *)(local_18 + 0xa8) / *(int *)(local_18 + 0xa4);
              }
              else {
                iVar1 = FUN_00910ab0(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28));
              }
              local_c = local_c + iVar1;
              local_14 = local_14 + 1;
              iVar2 = iVar2 + 8;
            } while (local_14 < *(int *)(iVar3 + 0x9c));
          }
          if (*(int *)(iVar3 + 0xa4) == local_10) {
            local_28 = local_c;
            local_24 = *(undefined4 *)(param_1 + 0x34);
            local_30 = 0;
            local_2c = 0;
            local_8 = FUN_009193ad(&local_30,0);
            if (((local_8 < 0) || (local_8 = FUN_00918d43(local_84), local_8 < 0)) ||
               (local_8 = FUN_0091970d(iVar3), local_8 < 0)) {
              FUN_009165f5();
              return local_8;
            }
            *(int *)(iVar3 + 0x30) = local_20;
            *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(param_1 + 0x24);
            *(int *)(iVar3 + 0x38) = local_94 - local_9c;
            *(undefined4 *)(iVar3 + 0x3c) = local_88;
            *(undefined4 *)(iVar3 + 0x54) = local_88;
            if (local_1c < *(int *)(iVar3 + 0x3c)) {
              local_1c = *(int *)(iVar3 + 0x3c);
            }
            iVar3 = *(int *)(iVar3 + 0x88);
          }
          local_20 = local_20 + local_c;
          FUN_009165f5();
          local_10 = local_10 + 1;
        }
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + local_1c;
      }
      if (*(int *)(param_2 + 0x2c) != 0) {
        FUN_00912f84();
      }
    }
  }
  return local_8;
}

