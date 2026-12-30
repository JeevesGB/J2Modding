// FUN_008b125d at 008b125d

void __fastcall FUN_008b125d(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0x2c);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"labContentMetaText",param_1 + 0x30);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"labPurchaseItem",param_1 + 0x34);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"labCurrentBalance",param_1 + 0x38);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"btnRedeemNow",param_1 + 0x3c);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"btnCancel",param_1 + 0x40);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 0x44);
              if (-1 < iVar2) {
                FUN_00939082(uVar1,L"ctlLoading",param_1 + 0x48);
              }
            }
          }
        }
      }
    }
  }
  return;
}

