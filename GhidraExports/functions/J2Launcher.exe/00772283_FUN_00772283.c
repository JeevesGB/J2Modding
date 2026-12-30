// FUN_00772283 at 00772283

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00772283(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                uint param_6,undefined1 *param_7,undefined1 *param_8)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined1 local_60 [64];
  undefined1 local_20 [16];
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 8);
  local_c = *(int *)(param_1 + 0xc);
  local_10 = 0;
  local_8 = 0;
  if (0x20 < iVar2) {
    FUN_0076630c(s___crypto_evp_evp_key_c_00c852c8,0x79,s_nkey_<__EVP_MAX_KEY_LENGTH_00c852ac);
  }
  if (0x10 < local_c) {
    FUN_0076630c(s___crypto_evp_evp_key_c_00c852c8,0x7a,s_niv_<__EVP_MAX_IV_LENGTH_00c85290);
  }
  if (param_4 != 0) {
    FUN_0076494c(local_20);
    iVar1 = FUN_00764959(local_20,param_2,0);
    while (iVar1 != 0) {
      iVar1 = local_10 + 1;
      bVar3 = local_10 != 0;
      local_10 = iVar1;
      if (bVar3) {
        FUN_00764a59(local_20,local_60,local_8);
      }
      FUN_00764a59(local_20,param_4,param_5);
      if (param_3 != 0) {
        FUN_00764a59(local_20,param_3,8);
      }
      FUN_00764a6f(local_20,local_60,&local_8);
      if (1 < param_6) {
        iVar1 = param_6 - 1;
        do {
          FUN_00764959(local_20,param_2,0);
          FUN_00764a59(local_20,local_60,local_8);
          FUN_00764a6f(local_20,local_60,&local_8);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      for (iVar1 = 0; (iVar2 != 0 && (iVar1 != local_8)); iVar1 = iVar1 + 1) {
        if (param_7 != (undefined1 *)0x0) {
          *param_7 = local_60[iVar1];
          param_7 = param_7 + 1;
        }
        iVar2 = iVar2 + -1;
      }
      if ((local_c != 0) && (iVar1 != local_8)) {
        do {
          if (iVar1 == local_8) break;
          if (param_8 != (undefined1 *)0x0) {
            *param_8 = local_60[iVar1];
            param_8 = param_8 + 1;
          }
          local_c = local_c + -1;
          iVar1 = iVar1 + 1;
        } while (local_c != 0);
      }
      if ((iVar2 == 0) && (local_c == 0)) {
        FUN_00764ae1(local_20);
        FUN_0076b8c7(local_60,0x40);
        return *(int *)(param_1 + 8);
      }
      iVar1 = FUN_00764959(local_20,param_2,0);
    }
    iVar2 = 0;
  }
  return iVar2;
}

