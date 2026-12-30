// FUN_007812e6 at 007812e6

int FUN_007812e6(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) {
    iVar1 = FUN_00766421();
  }
  iVar2 = thunk_FUN_0076cff8(iVar1,*param_2,param_3);
  if (iVar2 == 0) {
    if ((iVar1 != 0) && ((param_1 == (int *)0x0 || (*param_1 != iVar1)))) {
      FUN_0076d10c(iVar1);
    }
    FUN_00762a94(0x27,0x66,0x41,s___crypto_x509v3_v3_ocsp_c_00c8679c,0xe2);
    iVar1 = 0;
  }
  else {
    *param_2 = *param_2 + param_3;
    if (param_1 != (int *)0x0) {
      *param_1 = iVar1;
    }
  }
  return iVar1;
}

