// FUN_00586d90 at 00586d90

void FUN_00586d90(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    iVar2 = (unaff_ESI[1] - *unaff_ESI) / 0x4c;
    if (iVar2 != 0) {
      iVar1 = 0;
      do {
        *(undefined ***)(iVar1 + 4 + *unaff_ESI) = jet::Network::User::vftable;
        iVar1 = iVar1 + 0x4c;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_0056e3b0(*unaff_ESI);
    return;
  }
  return;
}

