// FUN_009b7037 at 009b7037

void __fastcall FUN_009b7037(int param_1)

{
  int *piVar1;
  int iVar2;
  
  while( true ) {
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 == (int *)(param_1 + 0x14)) {
      return;
    }
    iVar2 = FUN_009ad434(piVar1);
    if (iVar2 == 0) break;
    FUN_009badf9(iVar2);
  }
  return;
}

