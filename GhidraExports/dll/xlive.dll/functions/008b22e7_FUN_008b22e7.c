// FUN_008b22e7 at 008b22e7

void __fastcall FUN_008b22e7(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"ctlLoading",param_1 + 0x44);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0x48);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"imgGameImage",param_1 + 0x4c);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"editContentMetaText",param_1 + 0x50);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"btnLicensing",param_1 + 0x5c);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"btnContinue",param_1 + 0x60);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 100);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"labBalance",param_1 + 0x54);
                if (-1 < iVar2) {
                  FUN_00939082(uVar1,L"learnmore_btn",param_1 + 0x58);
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

