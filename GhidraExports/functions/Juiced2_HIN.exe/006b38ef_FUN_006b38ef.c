// FUN_006b38ef at 006b38ef

void __cdecl FUN_006b38ef(int *param_1)

{
  int *piVar1;
  int **ppiVar2;
  
  if (param_1 != (int *)0x0) {
    ppiVar2 = &param_1;
    piVar1 = param_1;
    do {
      FUN_006b38ba(piVar1);
      ppiVar2 = ppiVar2 + 1;
      piVar1 = *ppiVar2;
    } while (piVar1 != (int *)0x0);
  }
  return;
}

