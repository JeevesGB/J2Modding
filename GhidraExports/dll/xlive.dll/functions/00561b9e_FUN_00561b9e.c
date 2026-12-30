// FUN_00561b9e at 00561b9e

void FUN_00561b9e(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint *param_5)

{
  undefined4 local_230;
  int local_22c;
  uint *puStack_228;
  uint local_224;
  int local_220;
  undefined1 *local_21c;
  undefined4 local_218;
  uint local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_204;
  undefined4 local_200;
  undefined1 local_1fc [164];
  uint local_158;
  uint local_154;
  undefined1 *local_150;
  undefined1 local_14c [160];
  undefined1 local_ac [164];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_158 = 0;
  local_154 = 0;
  puStack_228 = (uint *)0x561bd0;
  FUN_00564bfb();
  local_150 = (undefined1 *)0x0;
  puStack_228 = (uint *)0x561be5;
  FUN_00564bfb();
  puStack_228 = (uint *)0x561bf0;
  FUN_00564bfb();
  if (param_1 == 0) {
    local_200 = 0xc004a001;
    puStack_228 = (uint *)0x561c0b;
    FUN_005605f7();
    puStack_228 = (uint *)0x561c16;
    FUN_005605f7();
    puStack_228 = (uint *)0x561c21;
    FUN_005605f7();
    goto LAB_00561e95;
  }
  puStack_228 = (uint *)param_1;
  local_22c = 0x561c35;
  local_154 = FUN_00561ae5();
  if (*param_5 < local_154) {
    local_158 = -(uint)(param_4 != 0) & 0xc004d107;
  }
  else {
    if (param_4 == 0) {
      local_204 = 0xc004d104;
      puStack_228 = (uint *)0x561c7a;
      FUN_005605f7();
      puStack_228 = (uint *)0x561c85;
      FUN_005605f7();
      puStack_228 = (uint *)0x561c90;
      FUN_005605f7();
      goto LAB_00561e95;
    }
    local_220 = param_1;
    if (param_1 == 1) {
      puStack_228 = (uint *)0x561ccf;
      local_158 = FUN_0056060a();
      if ((int)local_158 < 0) goto LAB_00561e62;
      local_150 = local_1fc;
    }
    else if (param_1 == 2) {
      puStack_228 = (uint *)0x561d0c;
      local_158 = FUN_00564c11();
      if ((int)local_158 < 0) goto LAB_00561e62;
      local_150 = local_14c;
    }
    else if (param_1 == 3) {
      puStack_228 = (uint *)0x561d49;
      local_158 = FUN_005635e5();
      if ((int)local_158 < 0) goto LAB_00561e62;
      local_150 = local_ac;
    }
    if (local_150 == (undefined1 *)0x0) {
      local_158 = 0x80004001;
    }
    else {
      local_158 = 0;
      local_20c = 0;
      local_210 = param_2;
      puStack_228 = (uint *)0x561dc4;
      local_230 = FUN_00564a9e();
      puStack_228 = (uint *)param_3;
      local_21c = (undefined1 *)&local_230;
      local_22c = 0;
      local_218 = local_230;
      local_224 = FUN_005614ce();
      local_158 = local_224;
      if (-1 < (int)local_224) {
        puStack_228 = param_5;
        local_22c = param_4;
        local_230 = 0x561e41;
        local_158 = FUN_00561946();
      }
    }
  }
LAB_00561e62:
  local_214 = local_158;
  puStack_228 = (uint *)0x561e79;
  FUN_005605f7();
  puStack_228 = (uint *)0x561e84;
  FUN_005605f7();
  puStack_228 = (uint *)0x561e8f;
  FUN_005605f7();
LAB_00561e95:
  puStack_228 = (uint *)0x561e9f;
  FUN_0045228a();
  return;
}

