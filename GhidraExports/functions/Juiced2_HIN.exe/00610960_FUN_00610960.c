// FUN_00610960 at 00610960

void FUN_00610960(void)

{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = DAT_007a0e1c; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
    iVar1 = *(int *)(*piVar2 + 8);
    if (iVar1 != 0) {
      *(undefined4 *)(*piVar2 + 8) = 0;
      FUN_00610bc0(iVar1);
    }
    *(undefined4 *)(*piVar2 + 0xc) = 1;
  }
  FUN_004320d2();
  return;
}

