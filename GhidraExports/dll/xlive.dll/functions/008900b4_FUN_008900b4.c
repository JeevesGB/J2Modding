// FUN_008900b4 at 008900b4

void __fastcall FUN_008900b4(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x146];
  *param_1 = &PTR_FUN_00449320;
  if (iVar1 != 0) {
    FUN_005431b5(iVar1);
    param_1[0x146] = 0;
  }
  FUN_00890065();
  *param_1 = &PTR_FUN_004492f0;
  FUN_009c8168();
  return;
}

