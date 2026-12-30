// FUN_0089e378 at 0089e378

void __fastcall FUN_0089e378(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"editNetworkAdapter",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"editInternetIP",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"editLocalIP",param_1 + 0x10);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"editSystemLink",param_1 + 0x14);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"editMachineID",param_1 + 0x18);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"editUPnP",param_1 + 0x1c);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"editPCID",param_1 + 0x20);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"lblNat",param_1 + 0x24);
                if (-1 < iVar2) {
                  iVar2 = FUN_00939082(uVar1,L"editNat",param_1 + 0x28);
                  if (-1 < iVar2) {
                    iVar2 = FUN_00939082(uVar1,L"<figNat>",param_1 + 0x2c);
                    if (-1 < iVar2) {
                      iVar2 = FUN_00939082(uVar1,L"lblNetwork",param_1 + 0x30);
                      if (-1 < iVar2) {
                        iVar2 = FUN_00939082(uVar1,L"editNetwork",param_1 + 0x34);
                        if (-1 < iVar2) {
                          iVar2 = FUN_00939082(uVar1,L"<figNetwork>",param_1 + 0x38);
                          if (-1 < iVar2) {
                            iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 0x3c);
                            if (-1 < iVar2) {
                              FUN_00939082(uVar1,L"BtnDone",param_1 + 0x40);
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

