// FUN_005fe580 at 005fe580

void FUN_005fe580(int *param_1)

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
    if ((piVar2 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar2 + 1), (uVar3 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

