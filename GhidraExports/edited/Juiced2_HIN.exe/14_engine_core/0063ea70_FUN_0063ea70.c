// FUN_0063ea70 at 0063ea70

void __fastcall FUN_0063ea70(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = jet::public_interface::IContent::vftable;
  if ((param_1[7] != 0) || (param_1[9] != 0)) {
    _fclose(*(FILE **)(param_1[0x10] + 0x50));
    param_1[9] = 0;
    param_1[7] = 0;
    DAT_007a0b6c = 0;
  }
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
    }
    FUN_0056e3b0((int)piVar1);
  }
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[4] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

