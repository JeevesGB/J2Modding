// FUN_008bbef8 at 008bbef8

void __fastcall FUN_008bbef8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"navBack",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"listItems",param_1 + 0xc);
    if (-1 < iVar2) {
      FUN_00939082(uVar1,L"chatInvites",param_1 + 0x10);
    }
  }
  return;
}

