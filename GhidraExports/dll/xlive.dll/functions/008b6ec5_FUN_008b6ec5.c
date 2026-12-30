// FUN_008b6ec5 at 008b6ec5

void __fastcall FUN_008b6ec5(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"gamertagList",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"waitCursorControl",param_1 + 0xc);
    if (-1 < iVar2) {
      FUN_00939082(uVar1,L"descriptionText",param_1 + 0x10);
    }
  }
  return;
}

