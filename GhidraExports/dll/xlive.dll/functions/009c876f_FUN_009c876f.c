// FUN_009c876f at 009c876f

void FUN_009c876f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int local_214;
  undefined4 local_210;
  undefined1 local_20c [256];
  undefined1 local_10c [256];
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *param_4 = 0;
  local_210 = param_3;
  iVar1 = FUN_0054c4cb(&local_214);
  if ((-1 < iVar1) && (local_214 == 0)) {
    local_c = 1;
    iVar1 = FID_conflict__StringCchCopyW_12(local_20c,0x80,param_1);
    if ((-1 < iVar1) &&
       ((iVar1 = FID_conflict__StringCchCopyW_12(local_10c,0x80,param_2), -1 < iVar1 &&
        (iVar1 = FUN_0093c158(param_1,PTR_u_SQM_xur_00a6b1e4,local_20c,local_210), -1 < iVar1)))) {
      *param_4 = 1;
    }
  }
  FUN_0045228a();
  return;
}

