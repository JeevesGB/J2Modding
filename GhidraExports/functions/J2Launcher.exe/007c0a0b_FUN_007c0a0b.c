// FUN_007c0a0b at 007c0a0b

void FUN_007c0a0b(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_00766393(param_1 + 0x48,0xffffffff,0xd,s___ssl_ssl_cert_c_00c8b4d0,0x15a);
    if (iVar1 < 1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_007644af(*(int *)(param_1 + 0x10));
      }
      piVar2 = (int *)(param_1 + 0x1c);
      iVar1 = 6;
      do {
        if (piVar2[-1] != 0) {
          FUN_00761bf4(piVar2[-1]);
        }
        if (*piVar2 != 0) {
          FUN_00762fb8(*piVar2);
        }
        piVar2 = piVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      FUN_0076374b(param_1);
    }
  }
  return;
}

