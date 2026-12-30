// FUN_00970453 at 00970453

void __fastcall FUN_00970453(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  
  iVar1 = FUN_008851c8();
  if (iVar1 == 0) {
    uVar2 = 0x54534554;
    pwVar3 = L"TestNet";
  }
  else if (iVar1 == 1) {
    uVar2 = 0x54524150;
    pwVar3 = L"PartnerNet";
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    uVar2 = 0x444f5250;
    pwVar3 = L"ProductionNet";
  }
  *(undefined4 *)(param_1 + 0x62c) = uVar2;
  FID_conflict__StringCchCopyW_12(param_1 + 0x139e,0x40,pwVar3);
  return;
}

