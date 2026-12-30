// FUN_008efb53 at 008efb53

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008efb53(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined **local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  uint local_8;
  
  local_8 = DAT_00ae97c4 ^ (uint)&stack0xfffffffc;
  if (0xa1 < param_4) {
    if (param_4 < 0x3eb) {
      if (param_4 != 0x3ea) {
        if (param_4 == 0xa2) {
          local_28 = 4;
          goto LAB_008efd05;
        }
        if (param_4 == 0xa6) {
          local_28 = 3;
          local_24 = (undefined **)s_exp10_00ca9c90;
        }
        else {
          if (param_4 != 0xaa) {
            if (param_4 == 0xab) {
              local_24 = (undefined **)&DAT_00ca9c98;
              goto LAB_008efd87;
            }
            if (param_4 == 1000) {
              local_24 = &PTR_DAT_00ca92a0;
            }
            else {
              if (param_4 != 0x3e9) {
                return;
              }
              local_24 = (undefined **)s_log10_00ca9298;
            }
            goto LAB_008efd83;
          }
          local_28 = 2;
          local_24 = (undefined **)&DAT_00ca9c98;
        }
        goto LAB_008efd0c;
      }
      local_24 = &PTR_DAT_00ca92a8;
    }
    else if (param_4 == 0x3eb) {
      local_24 = (undefined **)&DAT_00ca9268;
    }
    else if (param_4 == 0x3ec) {
      local_24 = (undefined **)&DAT_00ca9244;
    }
    else if (param_4 == 0x3ed) {
      local_24 = (undefined **)s_floor_00ca923c;
    }
    else {
      if (param_4 == 0x3ee) {
LAB_008efd61:
        local_24 = (undefined **)&DAT_00ca92a4;
        goto LAB_008efd87;
      }
      if (param_4 != 0x3ef) {
        return;
      }
      local_24 = (undefined **)&DAT_00ca922c;
    }
LAB_008efd83:
    *param_3 = *param_1;
    goto LAB_008efd87;
  }
  if (param_4 == 0xa1) {
    local_28 = 3;
LAB_008efd05:
    local_24 = (undefined **)&DAT_00ca9c88;
    goto LAB_008efd0c;
  }
  if (param_4 < 0x19) {
    if (param_4 == 0x18) {
      local_28 = 3;
      goto LAB_008efc09;
    }
    if (param_4 == 2) {
      local_28 = 2;
      local_24 = &PTR_DAT_00ca92a0;
    }
    else {
      if (param_4 == 3) {
        local_24 = &PTR_DAT_00ca92a0;
LAB_008efd87:
        local_20 = *param_1;
        local_18 = *param_2;
        local_28 = 1;
        local_10 = *param_3;
        iVar1 = (*(code *)PTR_FUN_00c4c220)(&local_28);
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)FUN_005dcc34();
          *puVar2 = 0x21;
        }
        goto LAB_008efdba;
      }
      if (param_4 == 8) {
        local_28 = 2;
        local_24 = (undefined **)s_log10_00ca9298;
      }
      else {
        if (param_4 == 9) {
          local_24 = (undefined **)s_log10_00ca9298;
          goto LAB_008efd87;
        }
        if (param_4 != 0xe) {
          if (param_4 != 0xf) {
            return;
          }
          local_24 = &PTR_DAT_00ca92a8;
          goto LAB_008efc51;
        }
        local_28 = 3;
        local_24 = &PTR_DAT_00ca92a8;
      }
    }
  }
  else {
    if (param_4 == 0x19) {
      local_24 = (undefined **)&DAT_00ca92a4;
LAB_008efc51:
      local_20 = *param_1;
      local_18 = *param_2;
      local_28 = 4;
      local_10 = *param_3;
      (*(code *)PTR_FUN_00c4c220)(&local_28);
      goto LAB_008efdba;
    }
    if (param_4 == 0x1a) {
      local_10 = 0x3ff0000000000000;
      goto LAB_008efdba;
    }
    if (param_4 != 0x1b) {
      if (param_4 == 0x1c) goto LAB_008efd61;
      if (param_4 != 0x1d) {
        return;
      }
      local_24 = (undefined **)&DAT_00ca92a4;
      goto LAB_008efd83;
    }
    local_28 = 2;
LAB_008efc09:
    local_24 = (undefined **)&DAT_00ca92a4;
  }
LAB_008efd0c:
  local_20 = *param_1;
  local_18 = *param_2;
  local_10 = *param_3;
  iVar1 = (*(code *)PTR_FUN_00c4c220)(&local_28);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_005dcc34();
    *puVar2 = 0x22;
  }
LAB_008efdba:
  *param_3 = local_10;
  return;
}

