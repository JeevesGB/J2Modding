// FUN_005d9430 at 005d9430

void FUN_005d9430(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *unaff_ESI;
  
  *unaff_ESI = 0;
  if (param_1 != (int *)0x0) {
    InterlockedIncrement(param_1 + 1);
    piVar1 = (int *)*unaff_ESI;
    *unaff_ESI = (int)param_1;
    if (piVar1 != (int *)0x0) {
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  unaff_ESI[0x101] = 0;
  iVar3 = (**(code **)(*(int *)*unaff_ESI + 0x14))(unaff_ESI + 1,0x400);
  unaff_ESI[0x102] = iVar3;
  if (param_1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(param_1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

