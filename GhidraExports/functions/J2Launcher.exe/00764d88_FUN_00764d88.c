// FUN_00764d88 at 00764d88

undefined4 FUN_00764d88(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_007635ad(0x10,s___crypto_asn1_x_name_c_00c7f2b8,0x74);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00765f7b();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_00769c8d();
      piVar1[2] = iVar2;
      if (iVar2 != 0) {
        piVar1[1] = 1;
        *param_1 = piVar1;
        return 1;
      }
    }
  }
  FUN_00762a94(0xd,0xab,0x41,s___crypto_asn1_x_name_c_00c7f2b8,0x7e);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_00765e5c(*piVar1);
    }
    FUN_0076374b(piVar1);
  }
  return 0;
}

