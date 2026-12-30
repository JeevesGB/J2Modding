// FUN_0059e730 at 0059e730

void __fastcall FUN_0059e730(int *param_1)

{
  *param_1 = (int)jet::internal::CDamage_Base::vftable;
  FUN_0059f560((int)param_1);
  DeleteCriticalSection((LPCRITICAL_SECTION)param_1[0x20]);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(param_1[0x20] + 4) = 0;
  }
  if (param_1[0x20] != 0) {
    FUN_0056e3b0(param_1[0x20]);
  }
  FUN_005a0710(param_1);
  return;
}

