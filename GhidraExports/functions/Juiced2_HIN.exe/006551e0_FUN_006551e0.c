// FUN_006551e0 at 006551e0

void FUN_006551e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_ESI;
  
  iVar1 = *param_1;
  if (iVar1 != *unaff_ESI) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)*unaff_ESI;
    *unaff_ESI = *param_1;
    if (piVar2 != (int *)0x0) {
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar1 = param_1[1];
  if (iVar1 != unaff_ESI[1]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)unaff_ESI[1];
    unaff_ESI[1] = param_1[1];
    if (piVar2 != (int *)0x0) {
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  unaff_ESI[2] = param_1[2];
  unaff_ESI[3] = param_1[3];
  unaff_ESI[4] = param_1[4];
  unaff_ESI[5] = param_1[5];
  unaff_ESI[6] = param_1[6];
  unaff_ESI[7] = param_1[7];
  unaff_ESI[8] = param_1[8];
  unaff_ESI[9] = param_1[9];
  unaff_ESI[10] = param_1[10];
  return;
}

