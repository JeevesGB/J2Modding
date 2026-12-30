// FUN_008ad4e9 at 008ad4e9

void __fastcall FUN_008ad4e9(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar3 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0xa4);
  if ((((-1 < iVar3) && (iVar3 = FUN_00939082(uVar1,L"ctlLoading",param_1 + 0xa8), -1 < iVar3)) &&
      (iVar3 = FUN_00939082(uVar1,L"scnTierInvalid",param_1 + 0xac), -1 < iVar3)) &&
     ((iVar3 = FUN_00939082(uVar1,L"scnPurchased",param_1 + 0xb0), -1 < iVar3 &&
      (iVar3 = FUN_00939082(uVar1,L"labNoRefund",param_1 + 0xc0), -1 < iVar3)))) {
    iVar3 = FUN_00939082(uVar1,L"scnNotPurchased",(undefined4 *)(param_1 + 0xb4));
    if (-1 < iVar3) {
      uVar2 = *(undefined4 *)(param_1 + 0xb4);
      iVar3 = FUN_00939082(uVar2,L"labCostAsteriskTag",param_1 + 0xb8);
      if (((-1 < iVar3) && (iVar3 = FUN_00939082(uVar2,L"labCostTag",param_1 + 0xbc), -1 < iVar3))
         && ((iVar3 = FUN_00939082(uVar2,L"labBalance",param_1 + 0xc4), -1 < iVar3 &&
             (iVar3 = FUN_00939082(uVar2,L"labCost",param_1 + 200), -1 < iVar3)))) {
        iVar3 = FUN_00939082(uVar1,L"scnGamertagNotPurchased",(undefined4 *)(param_1 + 0xcc));
        if (-1 < iVar3) {
          uVar2 = *(undefined4 *)(param_1 + 0xcc);
          iVar3 = FUN_00939082(uVar2,L"labOverview",param_1 + 0xd0);
          if ((((-1 < iVar3) &&
               (iVar3 = FUN_00939082(uVar2,L"labGamertag",param_1 + 0xd4), -1 < iVar3)) &&
              (iVar3 = FUN_00939082(uVar2,L"labBalance",param_1 + 0xd8), -1 < iVar3)) &&
             (((iVar3 = FUN_00939082(uVar2,L"labCost",param_1 + 0xdc), -1 < iVar3 &&
               (iVar3 = FUN_00939082(uVar1,L"btn1",param_1 + 0xe0), -1 < iVar3)) &&
              (((iVar3 = FUN_00939082(uVar1,L"btn2",param_1 + 0xe4), -1 < iVar3 &&
                ((iVar3 = FUN_00939082(uVar1,L"btn3",param_1 + 0xe8), -1 < iVar3 &&
                 (iVar3 = FUN_00939082(uVar1,L"btn4",param_1 + 0xec), -1 < iVar3)))) &&
               (iVar3 = FUN_00939082(uVar1,L"btn5",param_1 + 0xf0), -1 < iVar3)))))) {
            iVar3 = FUN_00939082(uVar1,L"scnContentMetaInfo",(undefined4 *)(param_1 + 0xf4));
            if (-1 < iVar3) {
              uVar2 = *(undefined4 *)(param_1 + 0xf4);
              iVar3 = FUN_00939082(uVar2,L"scnRating",param_1 + 0xfc);
              if ((((-1 < iVar3) &&
                   (iVar3 = FUN_00939082(uVar2,L"imgContentImage",param_1 + 0x100), -1 < iVar3)) &&
                  (iVar3 = FUN_00939082(uVar2,L"labContentRating",param_1 + 0xf8), -1 < iVar3)) &&
                 (iVar3 = FUN_00939082(uVar2,L"edtContentMetaText",param_1 + 0x104), -1 < iVar3)) {
                FUN_00939082(uVar1,L"btnB",param_1 + 0x108);
              }
            }
          }
        }
      }
    }
  }
  return;
}

