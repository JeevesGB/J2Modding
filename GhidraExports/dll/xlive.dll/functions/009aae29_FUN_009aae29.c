// FUN_009aae29 at 009aae29

undefined8
FUN_009aae29(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  uint uVar1;
  bool bVar2;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if ((param_7 == 0 && param_8 == 0) || ((param_6 & 0x80000000) != 0)) {
    if ((param_2 < param_6) || ((param_2 == param_6 && (param_1 < param_5)))) {
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0x80000000;
      do {
        uVar1 = param_2 << 1 | param_1 >> 0x1f;
        param_1 = param_4 >> 0x1f | param_1 * 2;
        param_4 = param_4 << 1 | param_3 >> 0x1f;
        param_3 = param_3 * 2;
        if (((int)param_2 < 0) ||
           ((param_6 <= uVar1 && ((uVar1 != param_6 || (param_5 <= param_1)))))) {
          bVar2 = param_1 < param_5;
          param_1 = param_1 - param_5;
          uVar1 = (uVar1 - param_6) - (uint)bVar2;
          local_14 = local_14 | local_c;
          local_10 = local_10 | local_8;
        }
        local_c = local_c >> 1 | local_8 << 0x1f;
        local_8 = local_8 >> 1;
        param_2 = uVar1;
      } while (local_c != 0 || local_8 != 0);
      goto LAB_009aafc4;
    }
  }
  else if (((param_2 <= param_6) && ((param_2 < param_6 || (param_1 <= param_5)))) &&
          (((param_1 != param_5 || (param_2 != param_6)) ||
           ((param_4 <= param_8 && ((param_4 < param_8 || (param_3 < param_7)))))))) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x80000000;
    do {
      param_2 = param_2 << 1 | param_1 >> 0x1f;
      param_1 = param_4 >> 0x1f | param_1 * 2;
      param_4 = param_4 << 1 | param_3 >> 0x1f;
      param_3 = param_3 * 2;
      if (((param_6 < param_2) || ((param_6 <= param_2 && (param_5 < param_1)))) ||
         ((param_1 == param_5 &&
          (((param_2 == param_6 && (param_8 <= param_4)) &&
           ((param_8 < param_4 || (param_7 <= param_3)))))))) {
        if ((param_8 < param_4) || ((param_8 <= param_4 && (param_7 <= param_3)))) {
          uVar1 = 0;
        }
        else {
          uVar1 = 1;
        }
        bVar2 = param_3 < param_7;
        param_3 = param_3 - param_7;
        param_4 = (param_4 - param_8) - (uint)bVar2;
        bVar2 = param_1 < uVar1 + param_5;
        param_1 = param_1 - (uVar1 + param_5);
        param_2 = (param_2 - (param_6 + CARRY4(uVar1,param_5))) - (uint)bVar2;
        local_14 = local_14 | local_c;
        local_10 = local_10 | local_8;
      }
      local_c = local_c >> 1 | local_8 << 0x1f;
      local_8 = local_8 >> 1;
    } while (local_c != 0 || local_8 != 0);
    goto LAB_009aafc4;
  }
  local_10 = 0xffffffff;
  local_14 = 0xffffffff;
LAB_009aafc4:
  return CONCAT44(local_10,local_14);
}

