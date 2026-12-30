// FUN_004ea0bd at 004ea0bd

void FUN_004ea0bd(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  HRESULT HVar2;
  undefined4 local_424;
  size_t local_420;
  undefined4 local_41c;
  undefined1 local_418 [520];
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_41c = param_3;
  local_424 = 0x104;
  iVar1 = FUN_004e8527(*param_2,param_2[1],param_2 + 2,local_418,&local_424);
  if (((-1 < iVar1) && (iVar1 = FUN_004e7f33(local_418,param_1,local_210,0), -1 < iVar1)) &&
     (HVar2 = StringCchLengthW(local_210,0x104,&local_420), -1 < HVar2)) {
    if (local_420 + 1 <= *param_4) {
      FID_conflict__StringCchCopyW_12(local_41c,*param_4,local_210);
    }
    *param_4 = local_420 + 1;
  }
  FUN_0045228a();
  return;
}

