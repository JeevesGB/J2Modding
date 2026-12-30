// FUN_00698a50 at 00698a50

void FUN_00698a50(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = *param_1;
  unaff_ESI[1] = param_1[1];
  unaff_ESI[2] = param_1[2];
  unaff_ESI[3] = param_1[3];
  unaff_ESI[3] = param_1[3];
  iVar1 = param_1[4];
  if (iVar1 != unaff_ESI[4]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)unaff_ESI[4];
    unaff_ESI[4] = param_1[4];
    if ((piVar2 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar2 + 1), (uVar3 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_00699e80(param_1 + 5);
  unaff_ESI[0x13] = param_1[0x13];
  return;
}

