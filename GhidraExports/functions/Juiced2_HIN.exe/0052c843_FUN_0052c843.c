// FUN_0052c843 at 0052c843

void __fastcall FUN_0052c843(undefined4 *param_1)

{
  *param_1 = CAdManager::vftable;
  if (param_1[1] != 0) {
    FUN_006a91e2(1,(LPVOID)0x0);
  }
  FUN_0052ca21((int)param_1);
  if (param_1[0x86] != 0) {
    FUN_0056e3b0(param_1[0x86]);
  }
  if (param_1[0x82] != 0) {
    FUN_0056e3b0(param_1[0x82]);
  }
  DAT_007a0ab4 = 0;
  *param_1 = IAdManager::vftable;
  return;
}

