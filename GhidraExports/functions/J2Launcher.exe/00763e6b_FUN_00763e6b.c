// FUN_00763e6b at 00763e6b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00763e6b(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [16];
  int local_8;
  
  local_8 = 0;
  uVar3 = 0xffffffff;
  FUN_0076494c(local_18);
  uVar1 = FUN_0076c1d1(*param_2);
  uVar1 = FUN_0076bfd8(uVar1);
  iVar2 = FUN_0076d4c3(uVar1);
  if (iVar2 == 0) {
    FUN_00762a94(0xd,0xc5,0xa1,s___crypto_asn1_a_verify_c_00c7e304,0x8d);
  }
  else {
    iVar2 = FUN_00764959(local_18,iVar2,0);
    if (iVar2 == 0) {
      FUN_00762a94(0xd,0xc5,6,s___crypto_asn1_a_verify_c_00c7e304,0x93);
      uVar3 = 0;
    }
    else {
      uVar1 = FUN_00768098(param_4,&local_8,param_1);
      if (local_8 == 0) {
        FUN_00762a94(0xd,0xc5,0x41,s___crypto_asn1_a_verify_c_00c7e304,0x9c);
      }
      else {
        FUN_00764a59(local_18,local_8,uVar1);
        FUN_0076b8c7(local_8,uVar1);
        FUN_0076374b(local_8);
        iVar2 = FUN_0076d356(local_18,param_3[2],*param_3,param_5);
        if (iVar2 < 1) {
          FUN_00762a94(0xd,0xc5,6,s___crypto_asn1_a_verify_c_00c7e304,0xa8);
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
      }
    }
  }
  FUN_00764ae1(local_18);
  return uVar3;
}

