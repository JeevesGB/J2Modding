// FUN_00833904 at 00833904

undefined4
FUN_00833904(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  iVar3 = 0;
  iVar1 = FUN_00765e7c(param_4);
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00765e8b(param_4,iVar3);
      iVar1 = FUN_00763c23(param_3,*(undefined4 *)(*piVar2 + 8));
      if ((iVar1 == 0) && (iVar1 = FUN_00833863(0), piVar4 = piVar2, iVar1 != 0)) {
        *param_2 = piVar2;
        FUN_00766393(piVar2 + 3,1,3,s___crypto_x509_x509_vfy_c_00c97690,0x2a0);
        return 1;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00765e7c(param_4);
    } while (iVar3 < iVar1);
    if (piVar4 != (int *)0x0) {
      *param_2 = piVar4;
      FUN_00766393(piVar4 + 3,1,3,s___crypto_x509_x509_vfy_c_00c97690,0x2a8);
    }
  }
  return 0;
}

