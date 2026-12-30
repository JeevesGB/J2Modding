// FUN_009755bd at 009755bd

void FUN_009755bd(undefined4 param_1)

{
  int iVar1;
  undefined4 local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00975095(local_210);
  if (-1 < iVar1) {
    iVar1 = FUN_009751a6(local_210,&local_214);
    if (-1 < iVar1) {
      FID_conflict__StringCchCopyA_12(param_1,0x104,local_214);
      FUN_005431b5(local_214);
    }
  }
  FUN_0045228a();
  return;
}

