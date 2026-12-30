// FUN_0087e969 at 0087e969

void __fastcall FUN_0087e969(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"actionText",param_1 + 0x10);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"headerText",param_1 + 0x14);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"playerList",&local_8);
      if (-1 < iVar2) {
        iVar2 = FUN_0093e5b3(local_8,param_1 + 0x18);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"scrollPositionText",param_1 + 0x1c);
          if (-1 < iVar2) {
            FUN_00939082(uVar1,L"waitCursorControl",param_1 + 0x20);
          }
        }
      }
    }
  }
  return;
}

