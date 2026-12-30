// FUN_008d0ae0 at 008d0ae0

void __fastcall FUN_008d0ae0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"getLiveButton",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"editProfileButton",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"doneButton",param_1 + 0x10);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"gamerTagText",param_1 + 0x14);
        if (-1 < iVar2) {
          FUN_00939082(uVar1,L"gamerTileImage",param_1 + 0x18);
        }
      }
    }
  }
  return;
}

