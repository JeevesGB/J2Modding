// FUN_00782f1a at 00782f1a

int FUN_00782f1a(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_3 == (char *)0x0) {
    FUN_00762a94(0x22,100,0x6b,s___crypto_x509v3_v3_ia5_c_00c8706c,99);
    return 0;
  }
  iVar2 = FUN_0076d0c4(0x16);
  if (iVar2 != 0) {
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar4 = FUN_0076cff8(iVar2,param_3,(int)pcVar3 - (int)(param_3 + 1));
    if (iVar4 != 0) {
      return iVar2;
    }
    FUN_0076d10c(iVar2);
  }
  FUN_00762a94(0x22,100,0x41,s___crypto_x509v3_v3_ia5_c_00c8706c,0x71);
  return 0;
}

