// FUN_00777e0b at 00777e0b

char * FUN_00777e0b(byte *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  if ((param_1 != (byte *)0x0) && (param_2 != 0)) {
    pcVar1 = (char *)FUN_007635ad(param_2 * 3 + 1,s___crypto_x509v3_v3_utl_c_00c85a40,0x173);
    if (pcVar1 != (char *)0x0) {
      pcVar2 = pcVar1;
      if (0 < param_2) {
        do {
          *pcVar2 = s_0123456789ABCDEF_00b29414[*param_1 >> 4];
          pcVar2[1] = s_0123456789ABCDEF_00b29414[*param_1 & 0xf];
          pcVar2[2] = ':';
          pcVar2 = pcVar2 + 3;
          param_1 = param_1 + 1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      pcVar2[-1] = '\0';
      return pcVar1;
    }
    FUN_00762a94(0x22,0x6f,0x41,s___crypto_x509v3_v3_utl_c_00c85a40,0x174);
  }
  return (char *)0x0;
}

