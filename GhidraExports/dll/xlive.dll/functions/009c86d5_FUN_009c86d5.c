// FUN_009c86d5 at 009c86d5

void __fastcall FUN_009c86d5(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"learnmore_btn",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"optin_btn",param_1 + 0x10);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"optout_btn",param_1 + 0x14);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"txtParticipate",param_1 + 0x18);
          if (-1 < iVar2) {
            FUN_00939082(uVar1,L"txtNotParticipate",param_1 + 0x1c);
          }
        }
      }
    }
  }
  return;
}

