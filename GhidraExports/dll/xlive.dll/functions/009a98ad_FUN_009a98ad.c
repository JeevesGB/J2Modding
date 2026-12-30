// FUN_009a98ad at 009a98ad

undefined4 FUN_009a98ad(undefined4 *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  ulonglong uVar10;
  int local_40;
  HLOCAL local_3c;
  HLOCAL local_38;
  HLOCAL local_34;
  HLOCAL local_30;
  undefined8 local_2c;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  HLOCAL local_8;
  
  local_24 = 0;
  iVar3 = FUN_009aacfd(param_4,param_5);
  if ((iVar3 != 0) &&
     (iVar8 = iVar3 * 8, *(int *)(iVar8 + -8 + param_4) != 0 || *(int *)(iVar8 + -4 + param_4) != 0)
     ) {
    iVar6 = iVar3 * 0x10 + 8;
    local_20 = iVar6;
    local_14 = iVar3;
    local_1c = FUN_009aad1c(param_3,param_5);
    if (local_1c == 0) {
      param_1[1] = 0;
      *param_1 = 1;
      FUN_009a6a52(param_1 + 2,param_5 + -1);
      return 1;
    }
    if ((int)local_1c < 0x12) {
      local_c = 1;
    }
    else if ((int)local_1c < 0x21) {
      local_c = 2;
    }
    else if ((int)local_1c < 0x41) {
      local_c = 4;
    }
    else if ((int)local_1c < 0x81) {
      local_c = 8;
    }
    else {
      local_c = ((0x100 < (int)local_1c) - 1 & 0xfffffff0) + 0x20;
    }
    iVar6 = (local_c + 4) * iVar8 + iVar6;
    local_8 = (HLOCAL)FUN_009ab1ae(iVar6);
    iVar1 = local_14;
    if (local_8 != (HLOCAL)0x0) {
      local_3c = (HLOCAL)(iVar8 + (int)local_8);
      local_38 = (HLOCAL)((int)local_3c + iVar8);
      local_34 = (HLOCAL)((int)local_38 + iVar8);
      local_30 = (HLOCAL)((int)local_34 + iVar8);
      iVar7 = (int)local_30 + local_20;
      if ((local_c * iVar8 - (int)local_8) + iVar7 == iVar6) {
        FUN_009a6a6b(param_4,local_3c,local_14);
        while ((*(uint *)(iVar8 + -4 + (int)local_3c) & 0x80000000) == 0) {
          FUN_009a6cc9(local_3c,local_3c,local_3c,iVar1);
        }
        FUN_009a6a52(local_30,iVar1 + 1);
        *(undefined4 *)(iVar8 + 8 + (int)local_30) = 1;
        *(undefined4 *)(iVar8 + 0xc + (int)local_30) = 0;
        iVar6 = FUN_009aafcb(local_30,param_4,local_38,iVar1 + 2,iVar1);
        if (iVar6 != 0) {
          FUN_009a6d20(local_34,param_4,local_38,iVar1);
          local_40 = iVar1;
          FUN_009a6a6b(param_2,iVar7,iVar1);
          if ((1 < local_c) && (FUN_009a9861(&local_40,local_8,param_2), 1 < local_c)) {
            local_18 = iVar8 + iVar7;
            local_10 = local_c + -1;
            param_2 = iVar7;
            do {
              FUN_009a9885(&local_40,local_18,param_2,local_8);
              param_2 = param_2 + iVar8;
              local_18 = local_18 + iVar8;
              local_10 = local_10 + -1;
            } while (local_10 != 0);
          }
          uVar10 = __allshl();
          param_2 = 0;
          local_20 = 1;
          uVar2 = local_1c - 1;
          uVar5 = local_1c - 1;
          while (local_1c = uVar2, local_18 = local_1c, -1 < (int)local_1c) {
            local_2c._4_4_ = (uint)(uVar10 >> 0x20);
            local_2c._0_4_ = (uint)uVar10;
            param_2 = param_2 * 2;
            if ((*(uint *)(param_3 + (local_1c >> 6) * 8) & (uint)local_2c) != 0 ||
                (*(uint *)(param_3 + 4 + (local_1c >> 6) * 8) & local_2c._4_4_) != 0) {
              param_2 = param_2 + 1;
            }
            uVar4 = (undefined4)(uVar10 >> 1);
            local_2c._4_4_ = (uint)local_2c << 0x1f | (uint)((uVar10 >> 1) >> 0x20);
            local_2c._0_4_ = uVar4;
            if ((local_1c == 0) || (local_c <= (int)param_2)) {
              iVar8 = uVar5 - local_1c;
              local_10 = 0;
              for (; param_2 != 0; param_2 = (int)param_2 / 2) {
                uVar5 = param_2 & 0x80000001;
                bVar9 = uVar5 == 0;
                if ((int)uVar5 < 0) {
                  bVar9 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
                }
                if (!bVar9) break;
                iVar8 = iVar8 + -1;
                local_10 = local_10 + 1;
              }
              if (local_20 == 0) {
                for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                  FUN_009a9861(&local_40,local_8,local_8);
                }
                if (param_2 != 0) {
                  FUN_009a9885(&local_40,local_8,local_8,
                               iVar7 + ((int)((param_2 - 1) * local_14) / 2) * 8);
                }
              }
              else {
                FUN_009a6a6b(iVar7 + ((int)((param_2 - 1) * local_14) / 2) * 8,local_8,local_14);
                local_20 = 0;
              }
              while (local_10 != 0) {
                local_10 = local_10 + -1;
                FUN_009a9861(&local_40,local_8,local_8);
              }
              param_2 = 0;
              uVar5 = local_1c;
            }
            local_1c = uVar5;
            uVar10 = CONCAT44(local_2c._4_4_,(uint)local_2c);
            uVar5 = local_1c;
            iVar1 = local_14;
            uVar2 = local_18 - 1;
          }
          local_1c = uVar5;
          local_2c = uVar10;
          iVar8 = FUN_009aafcb(local_8,param_4,param_1,iVar1,iVar1);
          if (iVar8 != 0) {
            FUN_009a6a52(param_1 + iVar3 * 2,param_5 - iVar1);
            local_24 = 1;
          }
        }
      }
      LocalFree(local_8);
      return local_24;
    }
  }
  return 0;
}

