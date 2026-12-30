// FUN_008927bb at 008927bb

void __fastcall FUN_008927bb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"meTileImage",param_1 + 0x414);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"meCredText",param_1 + 0x410);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"noGamesText",param_1 + 0x418);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"titleList",&local_8);
        if (-1 < iVar2) {
          iVar2 = FUN_0093e5b3(local_8,param_1 + 0x41c);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"waitCursorControl",param_1 + 0x420);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"youCredText",param_1 + 0x428);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"youTileImage",param_1 + 0x424);
                if (-1 < iVar2) {
                  FUN_00939082(uVar1,L"youGamertagText",param_1 + 0x42c);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

