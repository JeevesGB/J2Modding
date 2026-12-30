// FUN_005a05a0 at 005a05a0

void __fastcall FUN_005a05a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = jet::public_interface::IDamageInfo::vftable;
  iVar2 = param_1[3];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[3] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

