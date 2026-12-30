// FUN_008c5f58 at 008c5f58

void __fastcall FUN_008c5f58(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar3 = FUN_00939082(uVar1,L"btnBack",param_1 + 8);
  if (-1 < iVar3) {
    iVar3 = FUN_00939082(uVar1,L"scnButtons",(undefined4 *)(param_1 + 0xc));
    if (-1 < iVar3) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      iVar3 = FUN_00939082(uVar2,L"btnPlay",param_1 + 0x10);
      if ((((-1 < iVar3) && (iVar3 = FUN_00939082(uVar2,L"btnRecord",param_1 + 0x14), -1 < iVar3))
          && (iVar3 = FUN_00939082(uVar2,L"btnStop",param_1 + 0x18), -1 < iVar3)) &&
         (((iVar3 = FUN_00939082(uVar1,L"btnAccept",param_1 + 0x1c), -1 < iVar3 &&
           (iVar3 = FUN_00939082(uVar1,L"progressBar",param_1 + 0x20), -1 < iVar3)) &&
          ((iVar3 = FUN_00939082(uVar1,L"txtInfo",param_1 + 0x24), -1 < iVar3 &&
           (iVar3 = FUN_00939082(uVar1,L"photoDisplay",param_1 + 0x28), -1 < iVar3)))))) {
        FUN_00939082(uVar1,L"txtHelperText",param_1 + 0x2c);
      }
    }
  }
  return;
}

