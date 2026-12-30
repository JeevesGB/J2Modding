// FUN_0077f8f1 at 0077f8f1

undefined4
FUN_0077f8f1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0076c5a6(param_2,0);
  if (iVar1 == 0) {
    FUN_00762a94(0xb,0x83,0x77,s___crypto_x509_x509name_c_00c862f8,0x11d);
    FUN_007627f2(2,s_name__00c84adc,param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077f88b(param_1,iVar1,param_3,param_4,param_5);
    FUN_0076bd22(iVar1);
  }
  return uVar2;
}

