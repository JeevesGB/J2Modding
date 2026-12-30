// FUN_007c0b12 at 007c0b12

void FUN_007c0b12(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_00766393(param_1 + 0x10,0xffffffff,0xf,s___ssl_ssl_cert_c_00c8b4d0,0x1b5);
    if (iVar1 < 1) {
      if (*param_1 != 0) {
        FUN_0076602c(*param_1,FUN_00761bf4);
      }
      piVar2 = param_1 + 3;
      iVar1 = 6;
      do {
        if (*piVar2 != 0) {
          FUN_00761bf4(*piVar2);
        }
        piVar2 = piVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      if (param_1[0xf] != 0) {
        FUN_007644af(param_1[0xf]);
      }
      FUN_0076374b(param_1);
    }
  }
  return;
}

