// FUN_00777e8a at 00777e8a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

byte * FUN_00777e8a(byte *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if (param_1 == (byte *)0x0) {
    FUN_00762a94(0x22,0x71,0x6b,s___crypto_x509v3_v3_utl_c_00c85a40,0x18e);
    pbVar3 = (byte *)0x0;
  }
  else {
    pbVar3 = param_1;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    pbVar3 = (byte *)FUN_007635ad((int)pbVar3 - (int)(param_1 + 1) >> 1,
                                  s___crypto_x509v3_v3_utl_c_00c85a40,0x191);
    if (pbVar3 == (byte *)0x0) {
      FUN_00762a94(0x22,0x71,0x41,s___crypto_x509v3_v3_utl_c_00c85a40,0x1b5);
      pbVar3 = (byte *)0x0;
    }
    else {
      bVar1 = *param_1;
      pbVar7 = pbVar3;
      while (bVar1 != 0) {
        bVar1 = *param_1;
        pbVar6 = param_1 + 1;
        if (bVar1 != 0x3a) {
          bVar2 = *pbVar6;
          pbVar6 = param_1 + 2;
          if (bVar2 == 0) {
            FUN_00762a94(0x22,0x71,0x70,s___crypto_x509v3_v3_utl_c_00c85a40,0x19d);
            FUN_0076374b(pbVar3);
            return (byte *)0x0;
          }
          iVar4 = _isupper((uint)bVar1);
          if (iVar4 != 0) {
            iVar4 = _tolower((uint)bVar1);
            bVar1 = (byte)iVar4;
          }
          iVar4 = _isupper((uint)bVar2);
          if (iVar4 != 0) {
            iVar4 = _tolower((uint)bVar2);
            bVar2 = (byte)iVar4;
          }
          if ((bVar1 < 0x30) || (0x39 < bVar1)) {
            if ((bVar1 < 0x61) || (0x66 < bVar1)) goto LAB_00777fe3;
            cVar5 = bVar1 + 0xa9;
          }
          else {
            cVar5 = bVar1 - 0x30;
          }
          if ((bVar2 < 0x30) || (0x39 < bVar2)) {
            if ((bVar2 < 0x61) || (0x66 < bVar2)) {
LAB_00777fe3:
              FUN_0076374b(pbVar3);
              FUN_00762a94(0x22,0x71,0x71,s___crypto_x509v3_v3_utl_c_00c85a40,0x1ba);
              return (byte *)0x0;
            }
            bVar2 = bVar2 + 0xa9;
          }
          else {
            bVar2 = bVar2 - 0x30;
          }
          *pbVar7 = cVar5 << 4 | bVar2;
          pbVar7 = pbVar7 + 1;
        }
        param_1 = pbVar6;
        bVar1 = *pbVar6;
      }
      if (param_2 != (int *)0x0) {
        *param_2 = (int)pbVar7 - (int)pbVar3;
      }
    }
  }
  return pbVar3;
}

