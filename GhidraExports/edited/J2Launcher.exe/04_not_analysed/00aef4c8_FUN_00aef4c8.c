// FUN_00aef4c8 at 00aef4c8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00aef4c8(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char local_2178 [4096];
  char local_1178 [4096];
  undefined1 local_178 [256];
  char local_78 [64];
  char local_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0xaef4d5;
  local_1c = 0;
  iVar1 = (*(code *)&LAB_00483aba_3)(0x80000006,&PTR_DAT_0041a6a8,&local_10);
  if (iVar1 == 0) {
    local_8 = 0;
    local_14 = 0xff;
    iVar1 = FUN_0041cdbb(local_10,0,local_178,&local_14,0,0,0,0);
    while (iVar1 == 0) {
      local_18 = 0;
      iVar1 = FUN_00688746(local_10,local_178,0,0x20019,&local_18);
      if (iVar1 == 0) {
        local_20 = 0x1000;
        iVar1 = FUN_0041f753(local_18,&DAT_0041a69c,0,0,local_1178,&local_20);
        if ((iVar1 == 0) && (iVar1 = __strnicmp(local_1178,"q+#",5), iVar1 == 0)) {
          _sprintf(local_2178,&DAT_0041a68c,local_1178);
          iVar1 = FUN_00688746(0x80000002,local_2178,0,0x20019,&local_c);
          if (iVar1 == 0) {
            local_28 = 0x10;
            iVar1 = FUN_0041f753(local_c,&DAT_0041a684,0,0,local_38,&local_28);
            if ((iVar1 == 0) && (iVar1 = _strcmp(local_38,(char *)&PTR_DAT_0041a67c), iVar1 == 0)) {
              local_24 = 0x40;
              iVar1 = FUN_0041f753(local_c,&DAT_0041a65c,0,0,local_78,&local_24);
              if ((iVar1 == 0) && (local_78[0] == param_1)) {
                local_8 = 0x80;
                FUN_0041f753(local_c,&DAT_0041a650,0,0,param_3,&local_8);
                local_8 = 0x80;
                FUN_0041f753(local_c,&DAT_0041a640,0,0,param_2,&local_8);
                local_8 = 0x80;
                FUN_0041f753(local_c,&PTR_DAT_0041a630,0,0,param_4,&local_8);
                local_1c = 1;
                break;
              }
            }
            FUN_0059dc95(local_c);
          }
        }
        FUN_0059dc95(local_18);
      }
      local_8 = local_8 + 1;
      local_14 = 0xff;
      iVar1 = FUN_0041cdbb(local_10,local_8,local_178,&local_14,0,0,0,0);
    }
    FUN_0059dc95(local_10);
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}

