// FUN_008b000f at 008b000f

void __fastcall FUN_008b000f(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"ctlLoading",param_1 + 0x4c);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0x50);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"labPurchaseItem",param_1 + 0x54);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"labCardType",param_1 + 0x58);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"labNumber",param_1 + 0x5c);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"labTotalCharges",param_1 + 0x60);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"labCardTypeTag",param_1 + 100);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"labNumberTag",param_1 + 0x68);
                if (-1 < iVar2) {
                  iVar2 = FUN_00939082(uVar1,L"labTotalChargesTag",param_1 + 0x6c);
                  if (-1 < iVar2) {
                    iVar2 = FUN_00939082(uVar1,L"btnConfirmPurchase",param_1 + 0x70);
                    if (-1 < iVar2) {
                      iVar2 = FUN_00939082(uVar1,L"labExpirationTag",param_1 + 0x74);
                      if (-1 < iVar2) {
                        iVar2 = FUN_00939082(uVar1,L"labExpiration",param_1 + 0x78);
                        if (-1 < iVar2) {
                          iVar2 = FUN_00939082(uVar1,L"labNameTag",param_1 + 0x7c);
                          if (-1 < iVar2) {
                            iVar2 = FUN_00939082(uVar1,L"labName",param_1 + 0x80);
                            if (-1 < iVar2) {
                              iVar2 = FUN_00939082(uVar1,L"labBillingZipTag",param_1 + 0x84);
                              if (-1 < iVar2) {
                                iVar2 = FUN_00939082(uVar1,L"labBillingZip",param_1 + 0x88);
                                if (-1 < iVar2) {
                                  iVar2 = FUN_00939082(uVar1,L"btnEditPaymentOption",param_1 + 0x8c)
                                  ;
                                  if (-1 < iVar2) {
                                    iVar2 = FUN_00939082(uVar1,L"btnRedeemCode",param_1 + 0x90);
                                    if (-1 < iVar2) {
                                      iVar2 = FUN_00939082(uVar1,L"btnChangePaymentOption",
                                                           param_1 + 0x94);
                                      if (-1 < iVar2) {
                                        iVar2 = FUN_00939082(uVar1,L"btnCancel",param_1 + 0x98);
                                        if (-1 < iVar2) {
                                          iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 0x9c);
                                          if (-1 < iVar2) {
                                            FUN_00939082(uVar1,L"btnY",param_1 + 0xa0);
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
              }
            }
          }
        }
      }
    }
  }
  return;
}

