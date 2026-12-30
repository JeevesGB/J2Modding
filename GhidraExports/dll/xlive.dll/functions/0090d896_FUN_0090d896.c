// FUN_0090d896 at 0090d896

void __fastcall FUN_0090d896(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"offlineBaseScene",param_1 + 0xc);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"onlineBaseScene",param_1 + 0x10);
    if (-1 < iVar2) {
      FUN_00939082(uVar1,L"extendedScene",param_1 + 0x14);
    }
  }
  return;
}

