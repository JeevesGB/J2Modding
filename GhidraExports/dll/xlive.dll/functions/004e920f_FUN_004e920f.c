// FUN_004e920f at 004e920f

void FUN_004e920f(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 local_41c;
  undefined1 local_418 [520];
  undefined1 local_210 [520];
  uint local_8;
  
  uVar1 = param_3;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FID_conflict__StringCchCopyW_12(local_210,0x104,param_1);
  if (-1 < iVar2) {
    do {
      if (2 < param_2) break;
      iVar2 = FUN_004e90ff(local_210,param_2,&local_41c,local_418);
      if (iVar2 < 0) goto LAB_004e9301;
      iVar2 = FUN_004e8bcb(local_41c,param_2);
      if (iVar2 < 0) goto LAB_004e9301;
      FUN_004e8c00(&param_2);
      iVar2 = extraout_EDX;
      if (param_2 < 3) {
        iVar2 = FUN_0097521d(local_210,0x104,local_418);
        if (iVar2 < 0) goto LAB_004e9301;
        iVar2 = FUN_004e8ec0(local_210,param_2);
      }
    } while (-1 < iVar2);
    if (-1 < iVar2) {
      iVar2 = FID_conflict__StringCchCopyW_12(uVar1,0x104,local_210);
      if (-1 < iVar2) {
        FUN_0097521d(uVar1,0x104,local_418);
      }
    }
  }
LAB_004e9301:
  FUN_0045228a();
  return;
}

