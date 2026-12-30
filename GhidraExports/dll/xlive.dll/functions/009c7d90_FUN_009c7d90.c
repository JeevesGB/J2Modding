// FUN_009c7d90 at 009c7d90

void __fastcall FUN_009c7d90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"Text1",param_1 + 8);
  if (-1 < iVar2) {
    FUN_00939082(uVar1,L"Text2",param_1 + 0xc);
  }
  return;
}

