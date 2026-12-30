// FUN_00762b5e at 00762b5e

void FUN_00762b5e(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_007626f4();
  piVar3 = (int *)(iVar1 + 0x84);
  iVar2 = 0x10;
  do {
    piVar3[-0x20] = 0;
    piVar3[-0x10] = 0;
    if ((*piVar3 != 0) && ((*(byte *)(piVar3 + 0x10) & 1) != 0)) {
      FUN_0076374b(*piVar3);
      *piVar3 = 0;
    }
    piVar3[0x30] = -1;
    piVar3[0x10] = 0;
    piVar3[0x20] = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(iVar1 + 0x188) = 0;
  *(undefined4 *)(iVar1 + 0x184) = 0;
  return;
}

