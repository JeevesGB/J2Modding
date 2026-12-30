// FUN_008c88c4 at 008c88c4

void __thiscall FUN_008c88c4(int param_1,uint *param_2,char param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  undefined2 *puVar7;
  uint local_88 [16];
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_3 == '\0') && (uVar6 = *param_2, uVar6 == *(uint *)(param_1 + 0x8c0))) {
    local_30 = 0;
    if (uVar6 != 0) {
      puVar4 = (uint *)(param_1 + 0x6c8);
      puVar2 = param_2 + 0x1f;
      do {
        if (((puVar2[-0x1d] != puVar4[-2]) || (puVar2[-0x1c] != puVar4[-1])) || (*puVar2 != *puVar4)
           ) goto LAB_008c892e;
        local_30 = local_30 + 1;
        puVar2 = puVar2 + 0x1e;
        puVar4 = puVar4 + 4;
      } while (local_30 < uVar6);
    }
  }
  else {
LAB_008c892e:
    local_44 = 0;
    local_30 = 0;
    iVar3 = 8;
    pcVar5 = local_28;
    while (iVar3 != 0) {
      iVar3 = iVar3 + -1;
      builtin_strncpy(pcVar5,"\x01\x01\x01\x01",4);
      pcVar5 = pcVar5 + 4;
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x30))(*(int **)(param_1 + 8),&local_44,local_88)
    ;
    uVar6 = 0;
    if (-1 < iVar3) {
      if (local_44 != 0) {
        do {
          local_2c = 0;
          if (*param_2 != 0) {
            puVar2 = param_2 + 2;
            do {
              if ((((puVar2[9] & 1) == 0) && (*puVar2 == local_88[uVar6 * 2])) &&
                 (puVar2[1] == local_88[uVar6 * 2 + 1])) {
                local_28[local_2c] = '\0';
                goto LAB_008c89b9;
              }
              local_2c = local_2c + 1;
              puVar2 = puVar2 + 0x1e;
            } while (local_2c < *param_2);
          }
          iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))
                            (*(int **)(param_1 + 8),local_88[uVar6 * 2],local_88[uVar6 * 2 + 1]);
          if (iVar3 < 0) goto LAB_008c8be8;
LAB_008c89b9:
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_44);
      }
      uVar6 = 0;
      if (*param_2 != 0) {
        puVar2 = param_2 + 8;
        do {
          if ((puVar2[3] & 1) != 0) {
            uVar1 = *puVar2;
            local_28[uVar6] = '\0';
            local_30 = local_30 | 1 << ((byte)uVar1 & 0x1f);
          }
          uVar6 = uVar6 + 1;
          puVar2 = puVar2 + 0x1e;
        } while (uVar6 < *param_2);
      }
      uVar6 = ~local_30 & *(uint *)(param_1 + 0x18);
      if (uVar6 != 0) {
        local_2c = 0;
        do {
          local_34 = 1 << ((byte)local_2c & 0x1f);
          if ((local_34 & uVar6) != 0) {
            iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(*(int **)(param_1 + 8),local_2c);
            if (iVar3 < 0) goto LAB_008c8be8;
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & ~local_34;
          }
          local_2c = local_2c + 1;
        } while (local_2c < 4);
      }
      uVar6 = ~*(uint *)(param_1 + 0x18) & local_30;
      local_38 = uVar6;
      if (uVar6 != 0) {
        local_2c = 0;
        puVar7 = (undefined2 *)(param_1 + 0x6ac);
        do {
          local_30 = 1 << ((byte)local_2c & 0x1f);
          if ((local_30 & uVar6) != 0) {
            iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),local_2c);
            if (iVar3 < 0) goto LAB_008c8be8;
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | local_30;
            *puVar7 = 0;
            local_34 = 2;
            iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                              (*(int **)(param_1 + 8),local_2c,&local_34,1);
            uVar6 = local_38;
            if (iVar3 < 0) goto LAB_008c8be8;
          }
          local_2c = local_2c + 1;
          puVar7 = puVar7 + 1;
        } while (local_2c < 4);
      }
      local_30 = 0;
      if (*param_2 != 0) {
        puVar2 = param_2 + 2;
        do {
          if (local_28[local_30] != '\0') {
            local_40 = *puVar2;
            local_3c = puVar2[1];
            iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x28))
                              (*(int **)(param_1 + 8),local_40,local_3c,0,0,0);
            if (iVar3 < 0) goto LAB_008c8be8;
            local_38 = 2;
            iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                              (*(int **)(param_1 + 8),local_40,local_3c,&local_38,1);
            if (iVar3 < 0) goto LAB_008c8be8;
          }
          local_30 = local_30 + 1;
          puVar2 = puVar2 + 0x1e;
        } while (local_30 < *param_2);
      }
      local_34 = 0;
      if (*param_2 != 0) {
        puVar2 = param_2 + 0x1f;
        do {
          local_40 = puVar2[-0x1d];
          local_3c = puVar2[-0x1c];
          local_38 = *puVar2;
          if ((puVar2[-0x14] & 1) == 0) {
            local_2c = 0;
            do {
              local_48 = 1 << ((byte)local_2c & 0x1f);
              if ((*(uint *)(param_1 + 0x18) & local_48) != 0) {
                iVar3 = Ordinal_5314(local_2c,local_40,local_3c,&local_30);
                if (iVar3 != 0) {
                  local_30 = 1;
                }
                if ((local_48 & local_38) != 0) {
                  local_30 = 1;
                }
                (**(code **)(**(int **)(param_1 + 8) + 0x48))
                          (*(int **)(param_1 + 8),local_40,local_3c,local_2c,-(uint)(local_30 != 0))
                ;
              }
              local_2c = local_2c + 1;
            } while (local_2c < 4);
          }
          local_34 = local_34 + 1;
          puVar2 = puVar2 + 0x1e;
        } while (local_34 < *param_2);
      }
      uVar6 = 0;
      *(uint *)(param_1 + 0x8c0) = *param_2;
      if (*param_2 != 0) {
        puVar4 = (uint *)(param_1 + 0x6c8);
        puVar2 = param_2 + 0x1f;
        do {
          puVar4[-2] = puVar2[-0x1d];
          puVar4[-1] = puVar2[-0x1c];
          *puVar4 = *puVar2;
          uVar6 = uVar6 + 1;
          puVar2 = puVar2 + 0x1e;
          puVar4 = puVar4 + 4;
        } while (uVar6 < *param_2);
      }
    }
  }
LAB_008c8be8:
  FUN_0045228a();
  return;
}

