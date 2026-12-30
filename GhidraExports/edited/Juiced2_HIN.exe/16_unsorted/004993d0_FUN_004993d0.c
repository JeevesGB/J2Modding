// FUN_004993d0 at 004993d0

void FUN_004993d0(void)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  
  if (*unaff_ESI != 0) {
    iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x1c;
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        (**(code **)(*(int *)(iVar2 + *unaff_ESI) + 4))(0);
        iVar2 = iVar2 + 0x1c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

