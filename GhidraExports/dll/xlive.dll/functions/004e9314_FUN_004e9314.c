// FUN_004e9314 at 004e9314

void FUN_004e9314(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 local_41c;
  undefined1 local_418 [520];
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004e8efc(param_1,param_3,local_418);
  if (((-1 < iVar1) &&
      (iVar1 = FID_conflict__StringCchCopyW_12(local_210,0x104,param_2), -1 < iVar1)) &&
     (iVar1 = FUN_0097521d(local_210,0x104,local_418), -1 < iVar1)) {
    local_41c = param_3;
    FUN_004e8c00(&local_41c);
    iVar1 = FUN_004e920f(local_210,local_41c,param_5);
    if (-1 < iVar1) {
      *param_4 = 1;
    }
  }
  FUN_0045228a();
  return;
}

