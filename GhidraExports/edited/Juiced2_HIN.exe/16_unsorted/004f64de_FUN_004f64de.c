// FUN_004f64de at 004f64de

void FUN_004f64de(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = DAT_007992a4;
  iVar3 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    piVar2 = (int *)(DAT_007992a4 + 0x34);
    do {
      if ((*(int *)(piVar2[-7] + 4) == 3) && (*piVar2 != 0)) {
        FUN_0045e54b();
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 0x20;
    } while (iVar3 < *(int *)(iVar1 + 4));
  }
  return;
}

