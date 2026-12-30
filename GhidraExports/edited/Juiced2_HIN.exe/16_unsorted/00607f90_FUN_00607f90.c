// FUN_00607f90 at 00607f90

void __fastcall FUN_00607f90(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)param_1[0xd];
  *param_1 = CJETFont_Remapped::vftable;
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0xd] = 0;
  }
  FUN_00607e30(param_1);
  return;
}

