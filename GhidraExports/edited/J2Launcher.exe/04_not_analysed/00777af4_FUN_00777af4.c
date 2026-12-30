// FUN_00777af4 at 00777af4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00777af4(undefined4 param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  int local_8;
  
  local_8 = 0;
  if (param_2 == (char *)0x0) {
    FUN_00762a94(0x22,0x6c,0x6d,s___crypto_x509v3_v3_utl_c_00c85a40,0xa7);
  }
  else {
    local_8 = FUN_0076aea3();
    bVar2 = *param_2 == '-';
    if (bVar2) {
      param_2 = param_2 + 1;
    }
    if ((*param_2 == '0') && ((param_2[1] == 'x' || (param_2[1] == 'X')))) {
      param_2 = param_2 + 2;
      iVar1 = FUN_007733f0(&local_8,param_2);
    }
    else {
      iVar1 = FUN_0077352d(&local_8,param_2);
    }
    if ((iVar1 == 0) || (param_2[iVar1] != '\0')) {
      FUN_0076ae65(local_8);
      FUN_00762a94(0x22,0x6c,100,s___crypto_x509v3_v3_utl_c_00c85a40,0xba);
    }
    else {
      if ((bVar2) && (*(int *)(local_8 + 4) == 0)) {
        bVar2 = false;
      }
      iVar1 = FUN_007708eb(local_8,0);
      FUN_0076ae65(local_8);
      if (iVar1 != 0) {
        if (bVar2) {
          *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) | 1;
          return iVar1;
        }
        return iVar1;
      }
      FUN_00762a94(0x22,0x6c,0x65,s___crypto_x509v3_v3_utl_c_00c85a40,0xc3);
    }
  }
  return 0;
}

