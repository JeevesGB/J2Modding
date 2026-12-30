// FUN_009d0639 at 009d0639

void __fastcall FUN_009d0639(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"txtCommunityHeading",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"btnMessages",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"btnFriends",param_1 + 0x10);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"btnRecentPlayers",param_1 + 0x14);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"bubbleMessages",param_1 + 0x18);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"bubbleFriends",param_1 + 0x1c);
            if (-1 < iVar2) {
              FUN_00939082(uVar1,L"bubblePlayers",param_1 + 0x20);
            }
          }
        }
      }
    }
  }
  return;
}

