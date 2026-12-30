// FUN_00834ae5 at 00834ae5

bool FUN_00834ae5(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_2 == 1) {
    if (param_4 == 3) {
      pcVar1 = (char *)FUN_00783a5f();
      pcVar1 = _getenv(pcVar1);
      if (pcVar1 == (char *)0x0) {
        pcVar1 = (char *)FUN_00783a53(1);
      }
      iVar2 = FUN_008349dd(param_1,pcVar1);
      bVar3 = iVar2 != 0;
      if (!bVar3) {
        FUN_00762a94(0xb,0x65,0x68,s___crypto_x509_by_file_c_00c97730,0x72);
      }
    }
    else {
      if (param_4 == 1) {
        iVar2 = FUN_008349dd(param_1,param_3,1);
      }
      else {
        iVar2 = FUN_00834741(param_1,param_3,param_4);
      }
      bVar3 = iVar2 != 0;
    }
  }
  return bVar3;
}

