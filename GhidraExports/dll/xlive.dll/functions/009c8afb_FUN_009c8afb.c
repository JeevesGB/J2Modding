// FUN_009c8afb at 009c8afb

void __fastcall FUN_009c8afb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 0x18);
  if (-1 < iVar2) {
    FUN_00939082(uVar1,L"BtnDone",param_1 + 0x1c);
  }
  return;
}

