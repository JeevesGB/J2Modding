// FUN_00784e9f at 00784e9f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00784e9f(byte *param_1,int param_2,uint param_3,byte param_4)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 local_2c [8];
  int local_24;
  uint local_20;
  byte *local_1c;
  uint local_18;
  int local_14;
  byte *local_10;
  uint local_c;
  undefined3 uStack_8;
  byte local_5;
  
  _uStack_8 = 0x784eaa;
  local_14 = 0;
  local_1c = param_1 + param_2;
  if (param_1 != local_1c) {
    local_20 = param_3 & 7;
    pbVar4 = param_1;
    do {
      bVar2 = (pbVar4 != param_1) - 1U & 0x20;
      if (local_20 == 0) {
        iVar1 = FUN_007834a0(pbVar4,param_2,&local_c);
        if (iVar1 < 0) {
          return -1;
        }
        pbVar4 = pbVar4 + iVar1;
      }
      else {
        if (local_20 == 1) {
          local_c = (uint)*pbVar4;
        }
        else {
          if (local_20 == 2) {
            local_c = (uint)*pbVar4 << 8;
          }
          else {
            if (local_20 != 4) {
              return -1;
            }
            local_18 = (uint)*pbVar4;
            pbVar3 = pbVar4 + 1;
            pbVar4 = pbVar4 + 2;
            local_c = local_18 << 0x18 | (uint)*pbVar3 << 0x10 | (uint)*pbVar4 << 8;
          }
          pbVar4 = pbVar4 + 1;
          local_c = local_c | *pbVar4;
        }
        pbVar4 = pbVar4 + 1;
      }
      if (pbVar4 == local_1c) {
        bVar2 = 0x40;
      }
      local_10 = pbVar4;
      if ((param_3 & 8) == 0) {
        iVar1 = FUN_00784d93(local_c);
        if (iVar1 < 0) {
          return -1;
        }
        local_14 = local_14 + iVar1;
        pbVar4 = local_10;
      }
      else {
        local_24 = FUN_0078372c(local_2c,6);
        local_18 = 0;
        if (0 < local_24) {
          _uStack_8 = CONCAT13(bVar2 | param_4,uStack_8);
          do {
            iVar1 = FUN_00784d93(local_2c[local_18]);
            if (iVar1 < 0) {
              return -1;
            }
            local_14 = local_14 + iVar1;
            local_18 = local_18 + 1;
            pbVar4 = local_10;
          } while ((int)local_18 < local_24);
        }
      }
    } while (pbVar4 != local_1c);
  }
  return local_14;
}

