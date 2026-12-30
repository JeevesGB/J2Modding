// FUN_0055a2f8 at 0055a2f8

void FUN_0055a2f8(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 *param_7,uint param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 local_268;
  undefined1 local_264 [68];
  undefined1 local_220 [504];
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  size_t local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_8 < 0xef001) {
    iVar1 = FUN_00559cab(param_2);
    if (iVar1 == 0) {
      iVar1 = -0x7ff8ff85;
    }
    else {
      iVar1 = FUN_0053c1fb(param_1);
      if (iVar1 == 0) {
        local_268 = 0;
        memset(local_264,0,0x25c);
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = 0;
        }
        if (param_7 != (undefined4 *)0x0) {
          *param_7 = 0;
        }
        iVar1 = FID_conflict__StringCchCopyA_12(local_264,0x40,param_2);
        if (-1 < iVar1) {
          local_268 = param_1;
          memcpy(local_220,param_3,param_4);
          local_c = param_4;
          local_28 = param_5;
          local_1c = param_8;
          local_18 = param_9;
          local_14 = param_10;
          local_24 = param_6;
          local_20 = param_7;
          local_10 = param_11;
          iVar1 = FUN_0055a283(0xfe,0x20001,&local_268,0x260,param_11);
        }
      }
      else {
        iVar1 = -0x7ff8fffb;
      }
    }
    FUN_004d5115(iVar1);
  }
  FUN_0045228a();
  return;
}

