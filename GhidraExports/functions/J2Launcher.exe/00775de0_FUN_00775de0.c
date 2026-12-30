// FUN_00775de0 at 00775de0

int FUN_00775de0(void)

{
  int iVar1;
  
  iVar1 = FUN_007635ad(0x48,s___crypto_bn_bn_mont_c_00c85894,0x128);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00775bb5(iVar1);
  *(undefined4 *)(iVar1 + 0x44) = 1;
  return iVar1;
}

