// FUN_00898971 at 00898971

void __fastcall FUN_00898971(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"achievementDescriptionText",param_1 + 0x40c);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"achievementImage",param_1 + 0x410);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"achievementTitleText",param_1 + 0x414);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"credText",param_1 + 0x418);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"headerText",param_1 + 0x41c);
          if (-1 < iVar2) {
            FUN_00939082(uVar1,L"lockUnlock",param_1 + 0x420);
          }
        }
      }
    }
  }
  return;
}

