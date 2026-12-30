// FUN_008ab40a at 008ab40a

void __fastcall FUN_008ab40a(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar3 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0x88);
  if (((((-1 < iVar3) && (iVar3 = FUN_00939082(uVar1,L"ctlLoading",param_1 + 0x80), -1 < iVar3)) &&
       (iVar3 = FUN_00939082(uVar1,L"labMembership",param_1 + 0x8c), -1 < iVar3)) &&
      ((iVar3 = FUN_00939082(uVar1,L"labBalance",param_1 + 0x90), -1 < iVar3 &&
       (iVar3 = FUN_00939082(uVar1,L"lstGameDownloads",&local_8), -1 < iVar3)))) &&
     ((iVar3 = FUN_0093e5b3(local_8,param_1 + 0x94), -1 < iVar3 &&
      (iVar3 = FUN_00939082(uVar1,L"labItemCount",param_1 + 0x84), -1 < iVar3)))) {
    iVar3 = FUN_00939082(uVar1,L"scnContentMetaInfo",(undefined4 *)(param_1 + 0xa0));
    if (-1 < iVar3) {
      uVar2 = *(undefined4 *)(param_1 + 0xa0);
      iVar3 = FUN_00939082(uVar2,L"imgContentImage",param_1 + 0xa4);
      if ((-1 < iVar3) &&
         (iVar3 = FUN_00939082(uVar2,L"edtContentMetaText",param_1 + 0xa8), -1 < iVar3)) {
        FUN_00939082(uVar1,L"btnB",param_1 + 0x98);
      }
    }
  }
  return;
}

