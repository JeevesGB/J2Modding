// FUN_0099ee8c at 0099ee8c

undefined4 FUN_0099ee8c(uint param_1,uint param_2,ulonglong *param_3)

{
  undefined4 uVar1;
  uint local_1c [2];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined8 local_c;
  
  local_14 = 0;
  uStack_10 = 0;
  local_c._4_4_ = (ulonglong *)0x0;
  local_1c[0] = param_1;
  param_1 = param_1 >> 0x1c;
  if (param_1 == 1) {
    param_2 = (uint)*param_3;
  }
  else {
    if (param_1 == 2) {
LAB_0099eec2:
      local_c = *param_3;
      goto LAB_0099eef9;
    }
    if (param_1 == 3) {
      local_c = *param_3;
      goto LAB_0099eef9;
    }
    if (param_1 != 4) {
      if (param_1 == 5) {
        local_c = (ulonglong)(uint)*param_3;
        goto LAB_0099eef9;
      }
      if (param_1 != 6) {
        if (param_1 != 7) {
          return 1;
        }
        goto LAB_0099eec2;
      }
    }
    local_c._4_4_ = param_3;
  }
  local_c = CONCAT44(local_c._4_4_,param_2);
LAB_0099eef9:
  uVar1 = FUN_0099ebad(local_1c);
  return uVar1;
}

