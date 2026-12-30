// FUN_00996d29 at 00996d29

void FUN_00996d29(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  char local_264;
  undefined1 local_260 [4];
  undefined4 local_25c;
  undefined4 local_258;
  undefined2 local_254;
  uint local_252;
  undefined4 local_24e;
  ushort *local_248;
  int local_244;
  int local_240;
  uint local_23c;
  int local_238;
  uint local_234;
  undefined4 local_230;
  uint local_22c;
  int local_228;
  uint local_224;
  int local_220;
  uint local_21c;
  uint local_218;
  int local_214;
  undefined1 local_20d;
  undefined1 local_20c [500];
  undefined4 local_18;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_244 = param_2;
  local_240 = 0;
  local_21c = 0;
  FUN_009969f1(1,0,1);
  local_218 = 1;
  local_25c = 0;
  local_258 = 0;
  local_214 = 0;
  if (local_244 != 0) {
    local_240 = local_244 + 0x38;
    local_21c = (uint)*(ushort *)(local_244 + 0x4c);
  }
  local_220 = FUN_00996a36(param_1,local_21c);
  if (-1 < local_220) {
    local_20d = *(undefined1 *)(param_1 + 6);
    *(undefined1 *)(param_1 + 6) = 0;
    local_224 = 0;
    if (local_21c != 0) {
      do {
        local_248 = (ushort *)FUN_0099f44c(local_224);
        local_22c = 0;
        local_228 = 0;
        local_234 = (uint)*local_248;
        local_230 = 0;
        if (local_264 == '\0') {
LAB_00996e52:
          bVar2 = 0xfffffffe < local_218;
          local_22c = local_218;
          local_228 = local_214;
          local_218 = local_218 + 1;
          local_214 = local_214 + (uint)bVar2;
LAB_00996ea6:
          FUN_0099663f(&local_234);
          local_254 = 1;
          local_252 = local_234;
          local_24e = local_230;
          FUN_009967e0(local_244,local_248,0,&local_25c);
          local_220 = FUN_0099e19e(&local_254,local_20c,local_18);
          if (-1 < local_220) {
            FUN_00996a1b(param_1);
          }
        }
        else {
          cVar1 = FUN_0099e6d2(&local_234,local_260);
          if (cVar1 == '\0') {
            if (local_264 == '\0') goto LAB_00996e52;
            local_220 = FUN_0099e682(1,0,2,&local_218);
            if (-1 < local_220) {
              local_22c = local_218;
              local_228 = local_214;
              goto LAB_00996ea6;
            }
            goto LAB_00996fba;
          }
        }
        local_224 = local_224 + 1;
      } while (local_224 < local_21c);
    }
    if (local_21c == 0) {
      FUN_00996a1b(param_1);
    }
    if (local_264 == '\0') {
      local_23c = local_218;
      local_238 = local_214;
      local_22c = 0;
      local_228 = 0;
      local_234 = 0;
      local_230 = 0;
      local_220 = FUN_0099e654(1,0,2,&local_23c);
    }
    *(undefined1 *)(param_1 + 6) = local_20d;
    FUN_0099d5b3();
  }
LAB_00996fba:
  FUN_0099cff5();
  FUN_0045228a();
  return;
}

