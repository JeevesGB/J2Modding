// FUN_0059d530 at 0059d530

void __fastcall FUN_0059d530(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = jet::internal::DamageBucket_Base::vftable;
  iVar1 = param_1[0x13];
  param_1[0x14] = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  *param_1 = jet::internal::DamageBucket::vftable;
  FUN_005cf250(param_1 + 1);
  FUN_005cf250(param_1 + 5);
  FUN_0066d080(param_1 + 5);
  FUN_0066d080(param_1 + 1);
  return;
}

