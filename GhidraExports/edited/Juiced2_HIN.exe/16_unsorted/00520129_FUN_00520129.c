// FUN_00520129 at 00520129

void FUN_00520129(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 0x40) != 0) {
    param_1 = 0;
    piVar2 = (int *)(iVar1 + 0x94);
    do {
      FUN_0047f22c(piVar2[-0x15] + 0x5c);
      FUN_0047f22c(*piVar2 + 0x5c);
      param_1 = param_1 + 1;
      piVar2 = piVar2 + 1;
    } while (param_1 < 3);
  }
  return;
}

