// FUN_0089f83b at 0089f83b

void __fastcall FUN_0089f83b(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"Passcode0",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"Passcode1",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"Passcode2",param_1 + 0x10);
      if (-1 < iVar2) {
        FUN_00939082(uVar1,L"Passcode3",param_1 + 0x14);
      }
    }
  }
  return;
}

