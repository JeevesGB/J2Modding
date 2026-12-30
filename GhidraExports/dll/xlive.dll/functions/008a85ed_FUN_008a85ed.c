// FUN_008a85ed at 008a85ed

void __fastcall FUN_008a85ed(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0x4c);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"cntLoadingAnimation",param_1 + 0x50);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"btnName",&local_8);
      if (-1 < iVar2) {
        iVar2 = FUN_0093e5b3(local_8,param_1 + 0x54);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"lstCreditCardType",param_1 + 0x58);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"lblCreditCardTypeValue",param_1 + 0x5c);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"lblCreditCardNumberValue",param_1 + 0x60);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"btnCreditCardNumber",&local_c);
                if (-1 < iVar2) {
                  iVar2 = FUN_0093e5b3(local_c,param_1 + 100);
                  if (-1 < iVar2) {
                    iVar2 = FUN_00939082(uVar1,L"lstMonth",&local_10);
                    if (-1 < iVar2) {
                      iVar2 = FUN_0093e5b3(local_10,param_1 + 0x68);
                      if (-1 < iVar2) {
                        iVar2 = FUN_00939082(uVar1,L"lstYear",&local_14);
                        if (-1 < iVar2) {
                          iVar2 = FUN_0093e5b3(local_14,param_1 + 0x6c);
                          if (-1 < iVar2) {
                            iVar2 = FUN_00939082(uVar1,L"btnSecurityInfo",param_1 + 0x70);
                            if (-1 < iVar2) {
                              iVar2 = FUN_00939082(uVar1,L"btnVerificationCodeInfo",param_1 + 0x74);
                              if (-1 < iVar2) {
                                iVar2 = FUN_00939082(uVar1,L"btnVerificationCode",&local_18);
                                if (-1 < iVar2) {
                                  iVar2 = FUN_0093e5b3(local_18,param_1 + 0x78);
                                  if (-1 < iVar2) {
                                    iVar2 = FUN_00939082(uVar1,L"labMetaText",param_1 + 0x7c);
                                    if (-1 < iVar2) {
                                      iVar2 = FUN_00939082(uVar1,L"btnContinue",param_1 + 0x80);
                                      if (-1 < iVar2) {
                                        iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 0x84);
                                        if (-1 < iVar2) {
                                          iVar2 = FUN_00939082(uVar1,L"scnBillAddressScene",
                                                               &local_1c);
                                          if (-1 < iVar2) {
                                            FUN_0093e5b3(local_1c,param_1 + 0x88);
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

