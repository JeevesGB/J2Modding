// FUN_008aeea2 at 008aeea2

void __fastcall FUN_008aeea2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"ctlLoading",param_1 + 0x20);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"labItemCount",param_1 + 0x24);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0x28);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"labBalance",param_1 + 0x2c);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"labMetaText",param_1 + 0x34);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 0x38);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"btnRedeemCode",param_1 + 0x3c);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"btnTOU",param_1 + 0x40);
                if (-1 < iVar2) {
                  iVar2 = FUN_00939082(uVar1,L"btnCancel",param_1 + 0x44);
                  if (-1 < iVar2) {
                    iVar2 = FUN_00939082(uVar1,L"lblSelectBundle",param_1 + 0x48);
                    if (-1 < iVar2) {
                      iVar2 = FUN_00939082(uVar1,L"edtNoBundlesText",param_1 + 0x4c);
                      if (-1 < iVar2) {
                        iVar2 = FUN_00939082(uVar1,L"lstAddPoints",&local_8);
                        if (-1 < iVar2) {
                          FUN_0093e5b3(local_8,param_1 + 0x50);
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

