// FUN_008aac26 at 008aac26

void __fastcall FUN_008aac26(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0x18);
  if ((((-1 < iVar2) && (iVar2 = FUN_00939082(uVar1,L"btnLicensing",param_1 + 0x1c), -1 < iVar2)) &&
      (iVar2 = FUN_00939082(uVar1,L"btnReturn",param_1 + 0x20), -1 < iVar2)) &&
     (iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 0x24), -1 < iVar2)) {
    iVar2 = FUN_00939082(uVar1,L"scnContentMetaInfo",(undefined4 *)(param_1 + 0x28));
    if (-1 < iVar2) {
      uVar1 = *(undefined4 *)(param_1 + 0x28);
      iVar2 = FUN_00939082(uVar1,L"imgContentImage",param_1 + 0x2c);
      if (-1 < iVar2) {
        FUN_00939082(uVar1,L"edtContentMetaText",param_1 + 0x30);
      }
    }
  }
  return;
}

