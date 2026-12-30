// FUN_009c8b29 at 009c8b29

void FUN_009c8b29(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 local_20c [256];
  undefined1 local_10c [256];
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *param_4 = 0;
  iVar1 = FUN_009c893c();
  if (iVar1 == 0) {
    FUN_009c876f(param_1,param_2,param_3,param_4);
  }
  else {
    local_c = 1;
    iVar1 = FID_conflict__StringCchCopyW_12(local_20c,0x80,param_1);
    if (-1 < iVar1) {
      iVar1 = FID_conflict__StringCchCopyW_12(local_10c,0x80,param_2);
      if (-1 < iVar1) {
        iVar1 = FUN_0093c158(param_1,PTR_u_WhatsNew_xur_00a6b1ec,local_20c,param_3);
        if (-1 < iVar1) {
          *param_4 = 1;
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

