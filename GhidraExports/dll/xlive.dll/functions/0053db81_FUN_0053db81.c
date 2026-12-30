// FUN_0053db81 at 0053db81

void FUN_0053db81(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_380;
  undefined1 local_37c [380];
  undefined4 local_200 [66];
  undefined1 local_f8 [48];
  undefined4 local_c8;
  uint local_c4;
  undefined4 local_c0;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (((param_2 & 0xf0000000) == 0xe0000000) &&
     (iVar1 = FUN_0053d94f(param_1,param_2,local_37c,&local_380), iVar1 == 0)) {
    memset(local_200,0,0x1f8);
    local_200[0] = local_380;
    local_200[1] = 0x10000;
    FUN_0053d88c(local_f8,0x2a,"%.16I64X",param_1,param_2);
    local_c8 = param_1;
    local_380 = 0;
    local_c4 = param_2;
    local_c0 = 0xfffe07d1;
    iVar1 = FUN_0055a424(param_3,local_200,3,0,0,0,0,0,0);
    if ((iVar1 == 0) && (param_5 != (undefined4 *)0x0)) {
      puVar2 = local_200;
      for (iVar1 = 0x7e; iVar1 != 0; iVar1 = iVar1 + -1) {
        *param_5 = *puVar2;
        puVar2 = puVar2 + 1;
        param_5 = param_5 + 1;
      }
    }
  }
  FUN_0045228a();
  return;
}

