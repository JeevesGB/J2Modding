// FUN_00607e30 at 00607e30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00607e30(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  _DAT_007a0df4 = _DAT_007a0df4 + -1;
  iVar3 = param_1[7];
  *param_1 = CJETFont_Base::vftable;
  if (iVar3 != 0) {
    FUN_005f39c0();
    piVar2 = (int *)(*(int *)(*(int *)param_1[7] + 4) + (int)param_1[7]);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))(iVar3);
      }
      FUN_0056f130();
    }
    param_1[7] = 0;
  }
  if (param_1[8] != 0) {
    FUN_0056e3b0(param_1[8]);
    param_1[8] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

