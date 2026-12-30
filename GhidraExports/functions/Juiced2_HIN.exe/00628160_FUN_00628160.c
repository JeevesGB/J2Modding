// FUN_00628160 at 00628160

void __fastcall FUN_00628160(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = IJETEffectsMgr::vftable;
  FUN_00629210();
  FUN_006283b0();
  piVar1 = (int *)param_1[0x23];
  uVar3 = InterlockedDecrement(piVar1 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  DAT_007a0f48 = 0;
  if (param_1[0x26] != 0) {
    FUN_0056e3b0(param_1[0x26]);
  }
  iVar2 = param_1[0x25];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x25] = 0;
  }
  if (param_1[0x22] != 0) {
    InterlockedDecrement((LONG *)(param_1[0x22] + 4));
    param_1[0x22] = 0;
  }
  if (param_1[0x1e] != 0) {
    FUN_0056e3b0(param_1[0x1e]);
  }
  FUN_005ccc40(param_1 + 0x1a);
  FUN_005ccc40(param_1 + 0x16);
  FUN_005ccc40(param_1 + 0x12);
  FUN_005ccc40(param_1 + 0xe);
  FUN_005ccc40(param_1 + 10);
  FUN_005ccc40(param_1 + 6);
  FUN_005ccc40(param_1 + 2);
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

