// FUN_009cae50 at 009cae50

int __thiscall FUN_009cae50(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_009ca645(param_2,param_3);
  if (-1 < iVar1) {
    iVar1 = FUN_009cfe17(param_2,param_3,L"title",param_1 + 0x74);
    if (-1 < iVar1) {
      iVar1 = FUN_009cfde8(param_2,param_3,L"effectiveTitleId",param_1 + 0x7c);
      if (-1 < iVar1) {
        FUN_009cfe17(param_2,param_3,L"gameReducedTitle",param_1 + 0x78);
      }
    }
  }
  return iVar1;
}

