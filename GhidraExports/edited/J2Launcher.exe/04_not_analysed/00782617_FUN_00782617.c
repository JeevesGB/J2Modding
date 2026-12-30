// FUN_00782617 at 00782617

int FUN_00782617(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00764d5a();
  if (iVar1 != 0) {
    iVar2 = FUN_0077859c(param_3,param_2);
    if (iVar2 != 0) {
      iVar2 = FUN_0077811f(iVar1,iVar2,0x1001);
      if (iVar2 == 0) {
        FUN_00764d66(iVar1);
      }
      *(int *)(param_1 + 4) = iVar1;
      return iVar2;
    }
    FUN_00762a94(0x22,0x90,0x96,s___crypto_x509v3_v3_alt_c_00c86dc0,0x239);
    FUN_007627f2(2,s_section__00c86ddc,param_2);
    FUN_00764d66(iVar1);
  }
  return 0;
}

