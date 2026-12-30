// FUN_00aee469 at 00aee469

int __fastcall FUN_00aee469(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  return (int)piVar1 + *piVar1 + 4;
}

