// FUN_00406703 at 00406703

void FUN_00406703(void)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  
  if (((*(int *)(in_EAX + 0x3b0) != 0) &&
      (piVar1 = *(int **)(DAT_007a08e8 + 0x4c), piVar1 != (int *)0x0)) && (piVar1[0x22] != 0)) {
    FUN_004cff20(piVar1);
  }
  iVar2 = FUN_004a99a3();
  if (*(int *)(iVar2 + 0x498) != 0) {
    FUN_004a99a3();
    FUN_004a99a3();
    FUN_0040249b();
  }
  return;
}

