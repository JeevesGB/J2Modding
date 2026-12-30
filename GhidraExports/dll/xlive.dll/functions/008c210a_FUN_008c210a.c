// FUN_008c210a at 008c210a

void __fastcall FUN_008c210a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"ctlGamerCard",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"labelProfiles",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"imgDefaultGamertile",param_1 + 0x10);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"LabelSignIn",param_1 + 0x14);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"lblXboxLive",param_1 + 0x1c);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"grpBox",param_1 + 0x18);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"lblBkgnd",param_1 + 0x20);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"chkRememberMe",param_1 + 0x24);
                if (-1 < iVar2) {
                  iVar2 = FUN_00939082(uVar1,L"chkRememberPass",param_1 + 0x28);
                  if (-1 < iVar2) {
                    iVar2 = FUN_00939082(uVar1,L"chkAutoSign",param_1 + 0x2c);
                    if (-1 < iVar2) {
                      iVar2 = FUN_00939082(uVar1,L"editEmail",param_1 + 0x30);
                      if (-1 < iVar2) {
                        iVar2 = FUN_00939082(uVar1,L"editPassword",param_1 + 0x34);
                        if (-1 < iVar2) {
                          iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 0x3c);
                          if (-1 < iVar2) {
                            iVar2 = FUN_00939082(uVar1,L"btnSubmit",param_1 + 0x40);
                            if (-1 < iVar2) {
                              FUN_00939082(uVar1,L"btnPassword",param_1 + 0x38);
                            }
                          }
                        }
                      }
                    }
                  }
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

