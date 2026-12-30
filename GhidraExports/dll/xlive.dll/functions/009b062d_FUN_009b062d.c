// FUN_009b062d at 009b062d

void __thiscall FUN_009b062d(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined4 *local_68;
  uint local_64;
  uint local_60;
  undefined1 local_5c;
  undefined4 local_5b;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30 [10];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_44 = 0;
  local_38 = 0;
  local_50 = param_2;
  local_68 = param_5;
  if (param_4 < 0x19) {
    local_34 = -0x7f85eff6;
    goto LAB_009b093f;
  }
  uVar3 = *(uint *)(param_3 + 1);
  param_4 = param_4 - 0x19;
  local_64 = (uVar3 << 0x10 | uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 |
             (uint)*(byte *)(param_3 + 4);
  local_4c = FUN_009af421(*(undefined4 *)(param_3 + 5));
  local_54 = FUN_009af421(*(undefined4 *)(param_3 + 9));
  iVar4 = local_50;
  if ((*(byte *)(param_1 + 0x2b0) & 4) != 0) {
    uVar3 = *(uint *)(param_3 + 0xd);
    uVar3 = (uVar3 << 0x10 | uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 |
            (uint)*(byte *)(param_3 + 0x10);
    *(uint *)(param_1 + 0x4c) = uVar3;
    if ((uVar3 < 2) || (0x80 < uVar3)) {
LAB_009b0918:
      local_34 = -0x7f85eff6;
      iVar2 = local_44;
LAB_009b0922:
      if (local_38 != 0) {
        FUN_009aee62(local_38);
        local_38 = 0;
      }
      if (iVar2 != 0) {
        FUN_009b7107(iVar2);
      }
      goto LAB_009b093f;
    }
    local_48 = (*(uint *)(param_3 + 0x11) << 0x10 | *(uint *)(param_3 + 0x11) & 0xff00) << 8 |
               *(uint *)(param_3 + 0x11) >> 8 & 0xff00 | (uint)*(byte *)(param_3 + 0x14);
    if ((local_48 <= uVar3 - 1) && (local_48 * 0x2a < param_4 || local_48 * 0x2a - param_4 == 0)) {
      uVar3 = *(uint *)(param_3 + 0x15);
      local_60 = (uVar3 << 0x10 | uVar3 & 0xff00) << 8 | uVar3 >> 8 & 0xff00 |
                 (uint)*(byte *)(param_3 + 0x18);
      if ((local_60 == param_4 + local_48 * -0x2a) &&
         ((*(int *)(param_1 + 0x5c + (uint)*(byte *)(local_50 + 0x28) * 4) = local_50, local_48 != 0
          || (local_54 == *(int *)(local_50 + 0x28))))) {
        local_34 = FUN_009aeee4(*(undefined4 *)(local_50 + 0x38),local_70);
        iVar2 = local_44;
        if ((local_34 == 0) &&
           (local_34 = FUN_009aed94(*(undefined4 *)(param_1 + 0x50),1), iVar2 = local_44,
           -1 < (int)local_34)) {
          local_40 = (undefined4 *)(param_3 + 0x19);
          if (local_48 != 0) {
            local_3c = (undefined4 *)(param_3 + 0x1d);
            do {
              local_34 = FUN_009af421(*local_40);
              if (local_34 == 0) goto LAB_009b0918;
              puVar5 = local_3c;
              puVar6 = local_30;
              for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar6 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar6 = puVar6 + 1;
              }
              *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
              iVar2 = FUN_009b709a(local_30);
              if (iVar2 == 0) {
                local_34 = -0x7ff8fff2;
                goto LAB_009b0922;
              }
              *(uint *)(iVar2 + 0x28) = local_34;
              if ((*(uint *)(param_1 + 0x4c) < (local_34 & 0xff)) ||
                 (piVar1 = (int *)(param_1 + 0x5c + (local_34 & 0xff) * 4), *piVar1 != 0)) {
                local_34 = -0x7f85eff6;
                goto LAB_009b0922;
              }
              *piVar1 = iVar2;
              local_34 = FUN_009af3a6(iVar2,local_70,local_78);
              if (local_34 != 0) goto LAB_009b0922;
              local_5c = 2;
              local_5b = FUN_009af421(local_4c);
              local_34 = FUN_009aeda8(*(undefined4 *)(param_1 + 0x50),local_78,&local_5c,5,iVar2,
                                      &local_38);
              if ((int)local_34 < 0) goto LAB_009b0922;
              local_40 = (undefined4 *)((int)local_40 + 0x2a);
              local_44 = 0;
              local_3c = (undefined4 *)((int)local_3c + 0x2a);
              *(int *)(iVar2 + 0x38) = local_38;
              local_38 = 0;
              local_48 = local_48 - 1;
              piVar1 = (int *)(iVar2 + 0x30);
              *piVar1 = param_1 + 0x26c;
              *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 0x270);
              **(int **)(param_1 + 0x270) = (int)piVar1;
              *(int **)(param_1 + 0x270) = piVar1;
              iVar4 = local_50;
            } while (local_48 != 0);
          }
          local_34 = FUN_009b0340(local_40,local_60);
          iVar2 = local_44;
          if ((local_34 == 0) &&
             (uVar3 = FUN_009af1f9(), iVar2 = local_44, (local_4c & 0xff) == uVar3)) {
            *(uint *)(param_1 + 0x54) = local_64;
            *(undefined4 *)(param_1 + 0x5c + uVar3 * 4) = 0xffffffff;
            *(uint *)(param_1 + 0x58) = uVar3;
            FUN_009b67c3(local_64,local_4c,local_54);
            if (*(int *)(iVar4 + 0x28) == *(int *)(param_1 + 0xc)) {
              *(int *)(param_1 + 0x10) = iVar4;
            }
            if (*(int **)(param_1 + 0x26c) == (int *)(param_1 + 0x26c)) {
              *(uint *)(param_1 + 0x2b0) = *(uint *)(param_1 + 0x2b0) & 0xfffffffb;
              *(undefined4 *)(param_1 + 0x44) = 0;
              *(undefined4 *)(param_1 + 0x40) = 1;
              *local_68 = 1;
            }
            local_34 = 0;
            goto LAB_009b093f;
          }
        }
        goto LAB_009b0922;
      }
    }
  }
  local_34 = -0x7f85eff6;
LAB_009b093f:
  FUN_0045228a();
  return;
}

