// FUN_00891d41 at 00891d41

void __fastcall FUN_00891d41(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"noGamesText",param_1 + 0x410);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"gameList",&local_8);
    if (-1 < iVar2) {
      FUN_0093e5b3(local_8,param_1 + 0x414);
    }
  }
  return;
}

