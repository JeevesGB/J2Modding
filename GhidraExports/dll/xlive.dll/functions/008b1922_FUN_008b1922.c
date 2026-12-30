// FUN_008b1922 at 008b1922

void __fastcall FUN_008b1922(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar3 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0x54);
  if (((((-1 < iVar3) && (iVar3 = FUN_00939082(uVar1,L"ctlLoading",param_1 + 0x58), -1 < iVar3)) &&
       (iVar3 = FUN_00939082(uVar1,L"labOverview",param_1 + 0x5c), -1 < iVar3)) &&
      ((iVar3 = FUN_00939082(uVar1,L"btnDownloadNow",param_1 + 0x60), -1 < iVar3 &&
       (iVar3 = FUN_00939082(uVar1,L"btnUsageRestrictions",param_1 + 100), -1 < iVar3)))) &&
     (iVar3 = FUN_00939082(uVar1,L"btnCancel",param_1 + 0x68), -1 < iVar3)) {
    iVar3 = FUN_00939082(uVar1,L"scnContentMetaInfo",(undefined4 *)(param_1 + 0x70));
    if (-1 < iVar3) {
      uVar2 = *(undefined4 *)(param_1 + 0x70);
      iVar3 = FUN_00939082(uVar2,L"imgContentImage",param_1 + 0x74);
      if ((-1 < iVar3) &&
         (iVar3 = FUN_00939082(uVar2,L"edtContentMetaText",param_1 + 0x78), -1 < iVar3)) {
        FUN_00939082(uVar1,L"btnB",param_1 + 0x6c);
      }
    }
  }
  return;
}

