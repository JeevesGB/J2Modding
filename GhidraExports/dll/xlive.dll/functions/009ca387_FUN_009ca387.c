// FUN_009ca387 at 009ca387

void __thiscall FUN_009ca387(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_009cfd8a(param_2,param_3,L"gameContentInstanceId",param_1 + 4);
  if (-1 < iVar1) {
    iVar1 = FUN_009cfdb9(param_2,param_3,L"installSize",param_1 + 0x18);
    if (-1 < iVar1) {
      iVar1 = FUN_009cfe46(param_2,param_3,L"contentId",param_1 + 0x20,0x14);
      if (-1 < iVar1) {
        FUN_009cfe17(param_2,param_3,L"offerLicenseType",param_1 + 0x34);
      }
    }
  }
  return;
}

