// FUN_00aec7a5 at 00aec7a5

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00aec7a5(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_9434 [16384];
  undefined1 local_5434 [8192];
  undefined1 local_3434 [8192];
  undefined1 local_1434 [4096];
  undefined1 local_434 [512];
  undefined1 local_234 [512];
  undefined1 local_34 [8];
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = 0xaec7b2;
  local_18 = 0;
  uVar1 = FUN_00aee3b7(&DAT_00419fa8);
  FUN_00aeba42(local_14,param_1,uVar1);
  uVar1 = FUN_00aee3b7(&PTR_DAT_00419f8c,0,0x20019,&local_18);
  iVar2 = FUN_00688746(0x80000001,uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_00aee3b7(&PTR_DAT_00419f8c,0,0x20019,&local_18);
    FUN_00688746(0x80000002,uVar1);
  }
  if (local_18 == 0) {
    uVar1 = 0;
  }
  else {
    local_28 = 0;
    local_10 = 0x200;
    iVar2 = FUN_0041cdbb(local_18,0,local_234,&local_10,0,0,0,0);
    while (iVar2 == 0) {
      FUN_00aeba42(local_14,param_1,&DAT_00419338,local_234);
      iVar2 = FUN_00688746(local_18,local_234,0,0x20019,&local_24);
      if (iVar2 == 0) {
        local_2c = 0;
        while( true ) {
          local_10 = 0x200;
          iVar2 = FUN_0041cdbb(local_24,local_2c,local_434,&local_10,0,0,0,0);
          if (iVar2 != 0) break;
          FUN_00aeba42(local_14,param_1,&PTR_DAT_00419f84,local_434);
          iVar2 = FUN_00688746(local_24,local_434,0,0x20019,&local_c);
          if (iVar2 == 0) {
            local_8 = 0x1000;
            uVar1 = FUN_00aee3b7(&DAT_00419f78,0,0,local_1434,&local_8);
            iVar2 = FUN_0041f753(local_c,uVar1);
            if (iVar2 == 0) {
              FUN_007546dc(local_c,0,0,0,0,0,0,0,0,0,0,local_34);
              FUN_0049dcab(local_34,&local_20);
              FUN_00af24d0(local_1434,local_8,local_3434);
              uVar1 = FUN_00aee3b7(&DAT_00419f5c,local_3434,local_20,local_1c);
              FUN_00aeba42(local_14,param_1,uVar1);
            }
            local_8 = 0x1000;
            uVar1 = FUN_00aee3b7(&PTR_LAB_00419f4c,0,0,local_1434,&local_8);
            iVar2 = FUN_0041f753(local_c,uVar1);
            if (iVar2 == 0) {
              FUN_007546dc(local_c,0,0,0,0,0,0,0,0,0,0,local_34);
              FUN_0049dcab(local_34,&local_20);
              FUN_00af24d0(local_1434,local_8,local_3434);
              uVar1 = FUN_00aee3b7(&DAT_00419f30,local_3434,local_20,local_1c);
              FUN_00aeba42(local_14,param_1,uVar1);
            }
            local_8 = 0x1000;
            uVar1 = FUN_00aee3b7(&PTR_DAT_00419f20,0,0,local_1434,&local_8);
            iVar2 = FUN_0041f753(local_c,uVar1);
            if (iVar2 == 0) {
              FUN_007546dc(local_c,0,0,0,0,0,0,0,0,0,0,local_34);
              FUN_0049dcab(local_34,&local_20);
              FUN_00af24d0(local_1434,local_8,local_3434);
              uVar1 = FUN_00aee3b7(&DAT_00419f04,local_3434,local_20,local_1c);
              FUN_00aeba42(local_14,param_1,uVar1);
            }
            local_8 = 0x2000;
            uVar1 = FUN_00aee3b7(&PTR_DAT_00419ef4,0,0,local_5434,&local_8);
            iVar2 = FUN_0041f753(local_c,uVar1);
            if (iVar2 == 0) {
              FUN_007546dc(local_c,0,0,0,0,0,0,0,0,0,0,local_34);
              FUN_0049dcab(local_34,&local_20);
              if (0x7b0 < local_8) {
                local_8 = 0x7b0;
              }
              FUN_00af24d0(local_5434,local_8,local_9434);
              uVar1 = FUN_00aee3b7(&PTR_LAB_00419ed8,local_9434,local_20,local_1c);
              FUN_00aeba42(local_14,param_1,uVar1);
            }
            FUN_0059dc95(local_c);
          }
          local_2c = local_2c + 1;
        }
        FUN_0059dc95(local_24);
      }
      local_28 = local_28 + 1;
      local_10 = 0x200;
      iVar2 = FUN_0041cdbb(local_18,local_28,local_234,&local_10,0,0,0,0);
    }
    uVar1 = 1;
  }
  return uVar1;
}

