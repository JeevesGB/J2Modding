// FUN_00777aa2 at 00777aa2

int FUN_00777aa2(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_007709a9(param_2,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0077327d(iVar1);
    if (iVar2 != 0) goto LAB_00777ae8;
  }
  FUN_00762a94(0x22,0x78,0x41,s___crypto_x509v3_v3_utl_c_00c85a40,0x9b);
LAB_00777ae8:
  FUN_0076ae65(iVar1);
  return iVar2;
}

