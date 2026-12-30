// FUN_0098ce62 at 0098ce62

void __fastcall FUN_0098ce62(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_214;
  undefined4 local_210 [126];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(char *)(param_1 + 0xe) == '\0') {
    FUN_00547ca0(local_18,0x10,"xgiuser%08x",param_1);
    iVar1 = FUN_00986ec5(&local_214);
    if (-1 < iVar1) {
      iVar2 = FUN_0053db81(*param_1,param_1[1],local_18,0,local_210);
      if (iVar2 == 0) {
        param_1[0x12] = local_210[0];
        FID_conflict__StringCchCopyA_12(param_1 + 0xe,0x10,local_18);
      }
      if (iVar1 != 1) {
        FUN_00986f39(local_214);
      }
    }
  }
  FUN_0045228a();
  return;
}

