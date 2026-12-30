// FUN_008d0326 at 008d0326

void __fastcall FUN_008d0326(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btnBack",param_1 + 0x70);
  if (-1 < iVar2) {
    FUN_00939082(uVar1,L"btnOnlineProfile1",param_1 + 0x74);
  }
  return;
}

