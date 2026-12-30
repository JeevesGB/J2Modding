// FUN_008e113d at 008e113d

undefined4 __thiscall FUN_008e113d(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_1c = 0;
  local_8 = 0;
  local_10 = param_1;
  if (((param_2 == 0) || (puVar4 = *(undefined4 **)(param_2 + 0xc), puVar4 == (undefined4 *)0x0)) ||
     ((*(byte *)(param_2 + 4) & 1) != 0)) {
LAB_008e12bc:
    local_c = 0x80070057;
  }
  else {
    if (*(undefined4 **)(param_2 + 0x18) != (undefined4 *)0x0) {
      **(undefined4 **)(param_2 + 0x18) = 0;
    }
    puVar1 = *(undefined4 **)(param_2 + 8);
    iVar2 = FUN_008d6a7a(*puVar1,puVar1[1],&local_20);
    if (iVar2 == 0) goto LAB_008e12bc;
    FUN_008db9c9();
    iVar2 = *(int *)(local_10 + 0x15248 + local_20 * 4);
    if (iVar2 == 0) {
      local_c = 0x80004005;
    }
    else {
      uVar3 = puVar1[2];
      if (uVar3 < *(ushort *)(iVar2 + 0xc)) {
        local_8 = *(ushort *)(iVar2 + 0xc) - uVar3;
        if ((uint)puVar1[3] < local_8) {
          local_8 = puVar1[3];
        }
        if (100 < local_8) goto LAB_008e12bc;
        if (local_8 * 0xc4 <= *(uint *)(param_2 + 0x10)) {
          local_14 = (undefined4 *)(uVar3 * 0xd8 + 0x30 + iVar2);
          if (local_8 != 0) {
            local_18 = local_8;
            do {
              puVar5 = local_14;
              puVar6 = puVar4;
              for (iVar2 = 0x31; iVar2 != 0; iVar2 = iVar2 + -1) {
                *puVar6 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar6 = puVar6 + 1;
              }
              uVar3 = puVar4[6];
              if ((uVar3 & 4) != 0) {
                if ((uVar3 & 0x18000000) == 0) {
                  uVar3 = uVar3 & 0xfc000000;
                }
                else {
                  uVar3 = uVar3 & 0xfffffffb;
                }
                puVar4[6] = uVar3;
              }
              if ((puVar4[6] & 1) == 0) {
                puVar4[6] = puVar4[6] & 0xf4000000;
                puVar4[0xe] = 0;
                puVar4[0xf] = 0;
                puVar4[7] = 0;
                puVar4[8] = 0;
                puVar4[9] = 0;
                puVar4[0x10] = 0;
                memset(puVar4 + 0x11,0,0x80);
              }
              local_14 = local_14 + 0x36;
              puVar4 = puVar4 + 0x31;
              local_18 = local_18 - 1;
            } while (local_18 != 0);
            local_18 = 0;
          }
          FUN_008db9d3();
          puVar1[2] = puVar1[2] + local_8;
          if (*(uint **)(param_2 + 0x18) != (uint *)0x0) {
            **(uint **)(param_2 + 0x18) = local_8;
          }
          goto LAB_008e12ca;
        }
        local_c = 0x8007007a;
      }
      else {
        local_c = 0x80070012;
      }
    }
    FUN_008db9d3();
  }
  local_1c = 0x65b;
LAB_008e12ca:
  if (param_3 != 0) {
    FUN_00538718(param_3,local_1c,local_c,local_8);
  }
  return local_c;
}

