// FUN_0056448f at 0056448f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0056448f(uint param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  int local_58;
  uint local_50;
  int *local_4c;
  int *local_48;
  uint local_44;
  uint local_3c;
  int local_2c;
  int local_28;
  int *local_24;
  int local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  ushort local_c;
  uint local_8;
  
  local_14 = 0;
  local_10 = (int *)0x0;
  local_c = (ushort)(param_1 >> 0xe);
  local_18 = param_1 & 0x3fff;
  if (local_18 != 0) {
    local_c = local_c + 1;
  }
  if (local_c < 0x10000) {
    local_1c = (uint)local_c * 0xc;
    if (DAT_00a716bc == 0) {
      if (local_1c == 0) {
        local_4c = (int *)0x0;
      }
      else {
        local_4c = (int *)FUN_0056272f(local_1c,1,unaff_retaddr);
      }
      local_10 = local_4c;
    }
    else {
      if (local_1c == -4) {
        local_48 = (int *)0x0;
      }
      else {
        local_48 = (int *)FUN_0056272f(local_1c + 4,1,unaff_retaddr);
      }
      local_10 = local_48;
      if (local_48 != (int *)0x0) {
        *(undefined4 *)((int)local_48 + local_1c) = unaff_retaddr;
      }
    }
    if (local_10 == (int *)0x0) {
      local_14 = -0x7ff8fff2;
    }
    else {
      *(ushort *)((int)local_10 + 10) = local_c;
      local_24 = local_10;
      for (; local_c != 0; local_c = local_c - 1) {
        if (param_1 < 0x4001) {
          local_50 = param_1;
        }
        else {
          local_50 = 0x4000;
        }
        local_8 = local_50;
        param_1 = param_1 - local_50;
        local_2c = 0;
        local_28 = 0;
        local_24[1] = (int)&local_2c +
                      ((_DAT_7ffe0320 + iRam7ffe0000) * 0x20000 |
                      (uint)(_DAT_7ffe0320 + iRam7ffe0000) >> 0xf);
        if (local_24[1] == 0) {
          local_24[1] = -0x7fffbffb;
        }
        else if (local_24[1] == 1) {
          local_24[1] = -0x7ff8ffa9;
        }
        local_44 = (local_50 >> 1) * 2 + 1;
        for (local_3c = *(uint *)(&LAB_00407078 + (local_50 >> 4)) >> ((byte)(local_50 >> 1) & 7);
            (local_3c & 1) == 0; local_3c = local_3c >> 1) {
          local_44 = local_44 + 2;
        }
        if ((short)local_44 == 0) {
          local_58 = 0;
        }
        else {
          local_58 = FUN_0056272f(local_44 & 0xffff,1,unaff_retaddr);
        }
        local_28 = local_58;
        if (local_58 == 0) {
          local_2c = -0x7ff8fff2;
        }
        else {
          *local_24 = local_58 + local_24[1] + *DAT_00a716c0;
          *(short *)(local_24 + 2) = (short)local_44 + (short)local_24[1];
        }
        if (((local_2c < 0) && (local_58 != 0)) && (local_58 != 0)) {
          FUN_00562761(local_58);
        }
        local_14 = local_2c;
        if (local_2c < 0) break;
        local_24 = local_24 + 3;
      }
    }
    if (local_14 < 0) {
      if (local_10 != (int *)0x0) {
        *(ushort *)((int)local_10 + 10) = *(short *)((int)local_10 + 10) - local_c;
        FUN_0056476a((int)local_10 + *DAT_00a716c0);
      }
      iVar1 = 0;
    }
    else {
      iVar1 = (int)local_10 + *DAT_00a716c0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

