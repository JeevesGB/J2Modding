// FUN_008e42d9 at 008e42d9

void __thiscall FUN_008e42d9(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_40 = 0;
  uVar6 = *(uint *)(param_2 + 0x200);
  uVar9 = -(uint)(uVar6 != 0) & param_2;
  local_4c = param_1;
  if (uVar9 == 0) {
    local_3c = 0x80070057;
  }
  else {
    puVar2 = *(undefined4 **)(uVar9 + 8);
    uVar9 = -(uint)(1 < uVar6) & param_2 + 0x10;
    if (uVar9 != 0) {
      uVar1 = **(ushort **)(uVar9 + 8);
      local_48 = (uint)uVar1;
      uVar9 = -(uint)(2 < uVar6) & param_2 + 0x20;
      if (uVar9 != 0) {
        iVar3 = *(int *)(uVar9 + 8);
        uVar9 = -(uint)(3 < uVar6) & param_2 + 0x30;
        if (uVar9 != 0) {
          piVar4 = *(int **)(uVar9 + 8);
          local_54 = *piVar4;
          local_50 = piVar4[1];
          uVar6 = -(uint)(4 < uVar6) & param_2 + 0x40;
          if (uVar6 != 0) {
            uVar5 = *(undefined4 *)(uVar6 + 8);
            if ((((puVar2 == (undefined4 *)0x0) || (uVar1 == 0)) || (iVar3 == 0)) ||
               (((local_54 == 0 && local_50 == 0 || (100 < uVar1)) ||
                (iVar7 = FUN_008d6a7a(*puVar2,puVar2[1],&local_58), iVar7 == 0)))) {
LAB_008e44bd:
              local_3c = 0x80070057;
            }
            else {
              uVar6 = local_48 & 0xffff;
              local_3c = FUN_00543057(0,uVar6 << 3,&local_40);
              if (-1 < (int)local_3c) {
                local_44 = 0;
                if (uVar6 != 0) {
                  do {
                    iVar8 = local_44 * 8;
                    iVar7 = *(int *)(iVar8 + 4 + iVar3);
                    if (*(int *)(iVar8 + iVar3) == 0 && iVar7 == 0) goto LAB_008e44bd;
                    local_44 = local_44 + 1;
                    *(int *)(iVar8 + local_40) = *(int *)(iVar8 + iVar3);
                    *(int *)(iVar8 + 4 + local_40) = iVar7;
                  } while (local_44 < uVar6);
                }
                uVar9 = FUN_00981bc7(uVar6 * 8 + 0x12,*puVar2,puVar2[1],local_54,local_50,local_48,
                                     local_40,uVar5);
                if (uVar9 == 0x3e5) {
                  uVar9 = 0;
                }
                uVar10 = 0;
                if (uVar9 == 0) {
                  local_34 = 0x14;
                  local_26 = DAT_00ab5534;
                  local_38 = 0;
                  local_2a = 0;
                  local_22 = DAT_00ab5538;
                  if (uVar6 != 0) {
                    do {
                      local_32 = *(undefined4 *)(local_40 + uVar10 * 8);
                      local_2e = *(undefined4 *)(local_40 + 4 + uVar10 * 8);
                      FUN_008d5e8e(local_58,0x12,1,&local_38);
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < uVar6);
                  }
                }
                else {
                  local_3c = uVar9;
                  if (0 < (int)uVar9) {
                    local_3c = uVar9 & 0xffff | 0x80070000;
                  }
                }
              }
            }
            if (local_40 != 0) {
              FUN_005430c2(local_40);
            }
            goto LAB_008e44d5;
          }
        }
        local_3c = 0x80070057;
        goto LAB_008e44d5;
      }
    }
    local_3c = 0x80070057;
  }
LAB_008e44d5:
  FUN_0045228a();
  return;
}

