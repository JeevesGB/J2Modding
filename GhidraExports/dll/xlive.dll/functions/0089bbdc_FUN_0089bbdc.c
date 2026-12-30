// FUN_0089bbdc at 0089bbdc

void __fastcall FUN_0089bbdc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"btnX",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"btnQuickChat",param_1 + 0x10);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"txtSignInLive",param_1 + 0x14);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"btnSignInLive",param_1 + 0x18);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"scnCommunity",param_1 + 0x20);
            if (-1 < iVar2) {
              FUN_00939082(uVar1,L"ctlGamerCard",param_1 + 0x1c);
            }
          }
        }
      }
    }
  }
  return;
}

