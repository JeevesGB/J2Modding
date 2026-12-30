// FUN_004db1b9 at 004db1b9

int __fastcall FUN_004db1b9(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00543191(0x980);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_004ddfcc();
  }
  *(int **)(param_1 + 0x68) = piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_004db1a1();
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 4))(1,&DAT_00a5c240);
    if (iVar1 != 0) {
      FUN_004db1a1();
    }
  }
  return iVar1;
}

