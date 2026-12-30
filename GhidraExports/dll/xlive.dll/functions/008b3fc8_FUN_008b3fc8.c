// FUN_008b3fc8 at 008b3fc8

void __fastcall FUN_008b3fc8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar3 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0x500);
  if ((((((-1 < iVar3) && (iVar3 = FUN_00939082(uVar1,L"labPending",param_1 + 0x504), -1 < iVar3))
        && (iVar3 = FUN_00939082(uVar1,L"btnQueue",param_1 + 0x510), -1 < iVar3)) &&
       ((iVar3 = FUN_00939082(uVar1,L"btnPause",param_1 + 0x514), -1 < iVar3 &&
        (iVar3 = FUN_00939082(uVar1,L"btnPrevious",param_1 + 0x518), -1 < iVar3)))) &&
      ((iVar3 = FUN_00939082(uVar1,L"btnNext",param_1 + 0x51c), -1 < iVar3 &&
       ((iVar3 = FUN_00939082(uVar1,L"labDownloadWarning",param_1 + 0x530), -1 < iVar3 &&
        (iVar3 = FUN_00939082(uVar1,L"btnCancel",param_1 + 0x508), -1 < iVar3)))))) &&
     (iVar3 = FUN_00939082(uVar1,L"btnContinue",param_1 + 0x50c), -1 < iVar3)) {
    iVar3 = FUN_00939082(uVar1,L"scnOwnDownloading",(undefined4 *)(param_1 + 0x524));
    if (-1 < iVar3) {
      uVar2 = *(undefined4 *)(param_1 + 0x524);
      iVar3 = FUN_00939082(uVar2,L"labDownloadProgress",param_1 + 0x528);
      if ((-1 < iVar3) &&
         (iVar3 = FUN_00939082(uVar2,L"prgDownloadBar",param_1 + 0x52c), -1 < iVar3)) {
        iVar3 = FUN_00939082(uVar1,L"scnContentMetaInfo",(undefined4 *)(param_1 + 0x534));
        if ((-1 < iVar3) &&
           ((iVar3 = FUN_00939082(*(undefined4 *)(param_1 + 0x534),L"edtContentMetaText",
                                  param_1 + 0x538), -1 < iVar3 &&
            (iVar3 = FUN_00939082(uVar1,L"btnB",param_1 + 0x53c), -1 < iVar3)))) {
          FUN_00939082(uVar1,L"ctlLoading",param_1 + 0x520);
        }
      }
    }
  }
  return;
}

