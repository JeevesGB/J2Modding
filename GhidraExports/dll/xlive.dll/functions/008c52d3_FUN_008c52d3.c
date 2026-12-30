// FUN_008c52d3 at 008c52d3

void __fastcall FUN_008c52d3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"Key.OK",param_1 + 0x10);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"legend_b",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"XuiEdit1",param_1 + 8);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"XuiText1",param_1 + 0x18);
        if (-1 < iVar2) {
          FUN_00939082(uVar1,L"Text_Header",param_1 + 0x14);
        }
      }
    }
  }
  return;
}

