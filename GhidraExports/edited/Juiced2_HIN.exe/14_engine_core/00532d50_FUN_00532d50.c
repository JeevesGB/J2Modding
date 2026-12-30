// FUN_00532d50 at 00532d50

void FUN_00532d50(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  *param_1 = CJETSndBankMgr::vftable;
  (**(code **)(PTR_vftable_00780ad8 + 0xc))();
  if (((int)DAT_00780ae0 - (int)DAT_00780adc & 0xfffffffcU) != 0) {
    piVar3 = DAT_00780adc;
    if (DAT_00780adc != DAT_00780ae0) {
      do {
        piVar1 = (int *)(*(int *)(*(int *)(*piVar3 + 4) + 4) + 4 + *piVar3);
        uVar2 = InterlockedDecrement(piVar1 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != DAT_00780ae0);
    }
    DAT_007a0b0c = 0;
  }
  (**(code **)(PTR_vftable_00780ad8 + 4))();
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

