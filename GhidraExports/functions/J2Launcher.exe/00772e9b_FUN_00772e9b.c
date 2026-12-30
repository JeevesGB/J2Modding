// FUN_00772e9b at 00772e9b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00772e9b(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,int *param_6,int *param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_94 [35];
  int local_8;
  
  local_8 = 0x772eaa;
  FUN_00772423(local_94);
  iVar2 = FUN_007745e8(*param_1,param_2,param_3,param_1[1],local_94,param_8);
  if (iVar2 == 0) {
    FUN_00762a94(0x23,0x77,0x73,s___crypto_pkcs12_p12_decr_c_00c85448,0x53);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_007635ad(*(int *)(local_94[0] + 4) + param_5,s___crypto_pkcs12_p12_decr_c_00c85448,
                         0x57);
    if (iVar2 == 0) {
      FUN_00762a94(0x23,0x77,0x41,s___crypto_pkcs12_p12_decr_c_00c85448,0x58);
    }
    else {
      FUN_00772b04(local_94,iVar2,&local_8,param_4,param_5);
      iVar1 = local_8;
      iVar3 = FUN_00772b2e(local_94,local_8 + iVar2,&local_8);
      if (iVar3 == 0) {
        FUN_0076374b(iVar2);
        iVar2 = 0;
        FUN_00762a94(0x23,0x77,0x74,s___crypto_pkcs12_p12_decr_c_00c85448,0x61);
      }
      else {
        if (param_7 != (int *)0x0) {
          *param_7 = iVar1 + local_8;
        }
        if (param_6 != (int *)0x0) {
          *param_6 = iVar2;
        }
      }
    }
    FUN_0077282a(local_94);
  }
  return iVar2;
}

