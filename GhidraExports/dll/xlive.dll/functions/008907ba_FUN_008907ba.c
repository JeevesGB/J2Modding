// FUN_008907ba at 008907ba

void __fastcall FUN_008907ba(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"gamerCard",param_1 + 0x474);
  if (-1 < iVar2) {
    FUN_00939082(uVar1,L"waitCursorControl",param_1 + 0x49c);
  }
  return;
}

