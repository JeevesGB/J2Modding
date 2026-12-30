// FUN_008b572e at 008b572e

void __fastcall FUN_008b572e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0x50);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"labSceneText",param_1 + 0x54);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"cntLoadingAnimation",param_1 + 0x58);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 0x5c);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"btnDone",param_1 + 0x60);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"btnAccept",param_1 + 100);
            if (-1 < iVar2) {
              FUN_00939082(uVar1,L"btnDecline",param_1 + 0x68);
            }
          }
        }
      }
    }
  }
  return;
}

