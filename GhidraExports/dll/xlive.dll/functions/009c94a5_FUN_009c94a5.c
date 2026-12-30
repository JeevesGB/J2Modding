// FUN_009c94a5 at 009c94a5

void __fastcall FUN_009c94a5(uint *param_1)

{
  uint uVar1;
  uint local_10;
  int local_c;
  int local_8;
  
  if (param_1[0x35a] == 0) {
    return;
  }
  local_8 = 0;
  uVar1 = FUN_0098387d();
  if (uVar1 == 0x1500f1) {
    if (param_1[0x4a] != 4) {
      if (param_1[0x4a] == 6) {
        uVar1 = FUN_00982f98(&local_10,&local_c);
        if ((int)uVar1 < 0) goto LAB_009c95b0;
        local_10 = local_c + local_10;
        if ((param_1[0x359] < local_10) &&
           (uVar1 = param_1[0x359] + param_1[0x358], local_10 < uVar1)) {
          uVar1 = uVar1 - local_10;
LAB_009c9548:
          uVar1 = FUN_00982fd1(local_10,uVar1);
          goto LAB_009c95ac;
        }
      }
      uVar1 = 0x80004005;
      goto LAB_009c95ac;
    }
    uVar1 = FUN_0098369f(&local_c);
    if (-1 < (int)uVar1) {
      if (local_c == 200) {
        uVar1 = FUN_009836c3(&local_10);
        if (-1 < (int)uVar1) {
          if (local_10 <= *param_1) {
            param_1[0x358] = local_10;
            local_10 = FUN_00543191(local_10);
            param_1[0x359] = local_10;
            if (local_10 != 0) {
              uVar1 = param_1[0x358];
              goto LAB_009c9548;
            }
            uVar1 = 0x8007000e;
            goto LAB_009c95ac;
          }
          uVar1 = 0x8007007a;
        }
      }
      else {
        uVar1 = 0x80004005;
      }
    }
LAB_009c95b0:
    param_1[1] = uVar1;
    uVar1 = param_1[0x359];
    local_8 = 1;
    if (uVar1 == 0) goto LAB_009c95d6;
    FUN_005431b5(uVar1);
    param_1[0x359] = 0;
  }
  else {
    if (uVar1 == 0x1500f0) {
      param_1[1] = 0;
      local_8 = 1;
    }
LAB_009c95ac:
    if ((int)uVar1 < 0) goto LAB_009c95b0;
  }
  if (local_8 == 0) {
    return;
  }
LAB_009c95d6:
  FUN_009833ba();
  FUN_00982c69();
  param_1[0x35a] = 0;
  return;
}

