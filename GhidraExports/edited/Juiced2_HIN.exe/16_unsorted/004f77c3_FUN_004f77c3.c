// FUN_004f77c3 at 004f77c3

int FUN_004f77c3(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_007992a4 + 4);
  iVar1 = 0;
  if (iVar3 != 0) {
    piVar2 = (int *)(DAT_007992a4 + 0x34);
    do {
      if (piVar2[-10] == 0) {
        iVar1 = iVar1 + *(int *)(*(int *)(*piVar2 + 0x278) + 0x7c) +
                        *(int *)(*(int *)(*piVar2 + 0x278) + 0x5c);
      }
      piVar2 = piVar2 + 0x20;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}

