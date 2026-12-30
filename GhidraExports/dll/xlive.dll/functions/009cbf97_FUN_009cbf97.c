// FUN_009cbf97 at 009cbf97

void __fastcall FUN_009cbf97(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0xc);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"lstPostalCodeData",&local_8);
    if (-1 < iVar2) {
      FUN_0093e5b3(local_8,param_1 + 0x10);
    }
  }
  return;
}

