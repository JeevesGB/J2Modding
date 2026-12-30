// FUN_0054f01f at 0054f01f

void FUN_0054f01f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 int param_5)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int local_228;
  ushort local_224 [2];
  int local_220;
  undefined1 local_21c [4];
  CHAR local_218 [268];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0054e47e(*param_4);
  if (-1 < iVar1) {
    FUN_0054d8a0();
    FUN_0054e3a6(local_10c,0x104,1);
    iVar1 = FUN_0054d8ca(local_10c);
    if ((-1 < iVar1) &&
       (iVar1 = FUN_0054e960(param_1,param_2,param_3,param_4[1],param_4 + 0x42,param_4 + 2,param_5,0
                             ,*param_4,local_21c), -1 < iVar1)) {
      local_228 = 0;
      local_220 = 0;
      local_224[0] = 0;
      local_224[1] = 0;
      FUN_009757fe(local_224,local_218);
      local_224[1] = 0x104;
      if (param_5 == 0) {
        BVar2 = DeleteFileA(local_218);
        if (BVar2 == 0) {
          GetLastError();
        }
        else {
          FUN_00547ca0(local_10c,0x104,"%s%s\\",local_218,".data");
          FUN_009757fe(local_224,local_10c);
          local_224[1] = 0x104;
          FUN_0054d994(local_224);
          do {
            if (local_224[0] == 0) break;
            local_224[0] = local_224[0] - 1;
            if (*(char *)((uint)local_224[0] + local_220) == '\\') {
              local_228 = FUN_0055b9af(local_224);
            }
          } while (-1 < local_228);
        }
      }
      else {
        iVar1 = FUN_0054d994(local_224);
        if (-1 < iVar1) {
          uVar3 = FUN_0055b9af(local_224);
          FUN_0054d49e(uVar3);
        }
      }
    }
    FUN_0054e4ea(*param_4);
  }
  FUN_0045228a();
  return;
}

