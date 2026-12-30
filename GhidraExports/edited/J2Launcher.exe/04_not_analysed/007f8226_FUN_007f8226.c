// FUN_007f8226 at 007f8226

int __fastcall FUN_007f8226(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  return (int)piVar1 + *piVar1 + 4;
}

