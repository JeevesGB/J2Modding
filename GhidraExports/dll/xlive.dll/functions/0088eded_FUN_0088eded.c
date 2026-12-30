// FUN_0088eded at 0088eded

void __fastcall FUN_0088eded(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"changeGamerTileButton",param_1 + 0x40c);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"changePersonalTileButton",param_1 + 0x410);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"gamerCard",param_1 + 0x414);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"metaPanelScene",&local_8);
        if (-1 < iVar2) {
          FUN_0093e5b3(local_8,param_1 + 0x418);
        }
      }
    }
  }
  return;
}

