// FUN_009c2f35 at 009c2f35

void __fastcall FUN_009c2f35(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"BodyText",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"BtnDone",param_1 + 0xc);
    if (-1 < iVar2) {
      FUN_00939082(uVar1,L"labHeader",param_1 + 0x10);
    }
  }
  return;
}

