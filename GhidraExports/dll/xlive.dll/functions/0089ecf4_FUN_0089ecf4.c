// FUN_0089ecf4 at 0089ecf4

void __fastcall FUN_0089ecf4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"chkShow",param_1 + 0xc);
    if (-1 < iVar2) {
      FUN_00939082(uVar1,L"chkSound",param_1 + 0x10);
    }
  }
  return;
}

