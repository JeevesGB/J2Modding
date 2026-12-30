// FUN_0055a02e at 0055a02e

void FUN_0055a02e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_4c;
  undefined1 local_4b [63];
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00559cab(param_1);
  if (iVar1 == 0) {
    iVar1 = -0x7ff8ff85;
  }
  else {
    local_4c = 0;
    memset(local_4b,0,0x3f);
    local_c = 0;
    iVar1 = FID_conflict__StringCchCopyA_12(&local_4c,0x40,param_1);
    if (-1 < iVar1) {
      local_c = param_2;
      iVar1 = FUN_00559fcb(0xfe,0x20003,&local_4c,0x44,param_2);
    }
  }
  FUN_004d5115(iVar1);
  FUN_0045228a();
  return;
}

