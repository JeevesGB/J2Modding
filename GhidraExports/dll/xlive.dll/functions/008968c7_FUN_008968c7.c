// FUN_008968c7 at 008968c7

void __fastcall FUN_008968c7(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"achievementCountText",param_1 + 0x410);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"headerText",param_1 + 0x414);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"noAchievementsText",param_1 + 0x418);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"achievementList",&local_8);
        if (-1 < iVar2) {
          iVar2 = FUN_0093e5b3(local_8,param_1 + 0x41c);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"yButton",param_1 + 0x420);
            if (-1 < iVar2) {
              FUN_00939082(uVar1,L"sortOrderText",param_1 + 0x424);
            }
          }
        }
      }
    }
  }
  return;
}

