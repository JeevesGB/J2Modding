// FUN_008346d3 at 008346d3

int FUN_008346d3(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 == 2) {
    if (param_4 == 3) {
      pcVar1 = (char *)FUN_00783a59();
      pcVar1 = _getenv(pcVar1);
      if (pcVar1 == (char *)0x0) {
        pcVar1 = (char *)FUN_00783a4d(1);
      }
      iVar2 = FUN_00834326(pcVar1);
      if (iVar2 == 0) {
        FUN_00762a94(0xb,0x66,0x67,s___crypto_x509_by_dir_c_00c976f0,0x86);
      }
    }
    else {
      iVar2 = FUN_00834326(param_3,param_4);
    }
  }
  return iVar2;
}

