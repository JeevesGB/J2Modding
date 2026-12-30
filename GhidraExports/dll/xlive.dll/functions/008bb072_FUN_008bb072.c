// FUN_008bb072 at 008bb072

void __fastcall FUN_008bb072(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"ctlLoading",param_1 + 0x298);
  if ((((-1 < iVar2) && (iVar2 = FUN_00939082(uVar1,L"labReqSpaceVal",param_1 + 0x29c), -1 < iVar2))
      && (iVar2 = FUN_00939082(uVar1,L"txtReqSpace",param_1 + 0x2a0), -1 < iVar2)) &&
     ((iVar2 = FUN_00939082(uVar1,L"txtAvailSpace",param_1 + 0x2a4), -1 < iVar2 &&
      (iVar2 = FUN_00939082(uVar1,L"labAvailSpaceValue",param_1 + 0x2a8), -1 < iVar2)))) {
    iVar2 = FUN_00939082(uVar1,L"scnButtonGroup",(undefined4 *)(param_1 + 0x2b0));
    if ((-1 < iVar2) && (iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 0x2ac), -1 < iVar2)) {
      uVar1 = *(undefined4 *)(param_1 + 0x2b0);
      iVar2 = FUN_00939082(uVar1,L"btnDownloadNow",param_1 + 0x2b4);
      if (-1 < iVar2) {
        FUN_00939082(uVar1,L"btnCancel",param_1 + 0x2b8);
      }
    }
  }
  return;
}

