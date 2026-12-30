// FUN_0055a474 at 0055a474

void FUN_0055a474(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined1 local_248 [504];
  undefined1 local_50 [64];
  undefined4 local_10;
  size_t local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_7 == 0) {
LAB_0055a4b0:
    iVar1 = FUN_0053c1fb(param_1);
    if (iVar1 == 0) {
      memset(&local_254,0,0x24c);
      local_258 = param_1;
      local_254 = param_4;
      local_250 = param_5;
      local_24c = param_6;
      memcpy(local_248,param_2,param_3);
      local_c = param_3;
      local_10 = param_8;
      if (param_7 != 0) {
        iVar1 = FID_conflict__StringCchCopyA_12(local_50,0x40,param_7);
        if (iVar1 < 0) goto LAB_0055a549;
      }
      iVar1 = FUN_0055a283(0xfe,0x20016,&local_258,0x250,param_8);
      goto LAB_0055a549;
    }
  }
  else {
    iVar1 = FUN_00559cab(param_7);
    if (iVar1 != 0) goto LAB_0055a4b0;
  }
  iVar1 = -0x7ff8fffb;
LAB_0055a549:
  FUN_004d5115(iVar1);
  FUN_0045228a();
  return;
}

