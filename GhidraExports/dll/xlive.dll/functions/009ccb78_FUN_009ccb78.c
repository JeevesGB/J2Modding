// FUN_009ccb78 at 009ccb78

void __fastcall FUN_009ccb78(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"lblField",param_1 + 8);
  if (-1 < iVar2) {
    FUN_00939082(uVar1,L"editField",param_1 + 0xc);
  }
  return;
}

