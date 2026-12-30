// FUN_007781b2 at 007781b2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007781b2(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_c;
  undefined4 local_8;
  
  iVar4 = 0;
  local_8 = 0;
  pcVar2 = (char *)FUN_00769f19(param_1);
  cVar1 = *pcVar2;
  local_c = 1;
  pcVar5 = pcVar2;
  if (cVar1 != '\0') {
    do {
      if ((cVar1 == '\r') || (cVar1 == '\n')) break;
      if (local_c == 1) {
        if (cVar1 == ':') {
          local_c = 2;
          *pcVar5 = '\0';
          iVar4 = FUN_00777dac();
          if (iVar4 == 0) {
            uVar7 = 0x110;
            goto LAB_007782c9;
          }
        }
        else if (cVar1 == ',') {
          *pcVar5 = '\0';
          iVar4 = FUN_00777dac();
          if (iVar4 == 0) {
            uVar7 = 0x11c;
            goto LAB_007782c9;
          }
          FUN_00777921(iVar4,0,&local_8);
        }
      }
      else if ((local_c == 2) && (cVar1 == ',')) {
        local_c = 1;
        *pcVar5 = '\0';
        iVar3 = FUN_00777dac();
        if (iVar3 == 0) {
          uVar7 = 300;
          goto LAB_0077829a;
        }
        FUN_00777921(iVar4,iVar3,&local_8);
        iVar4 = 0;
      }
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    } while (cVar1 != '\0');
    if (local_c == 2) {
      iVar3 = FUN_00777dac();
      if (iVar3 != 0) goto LAB_007782ff;
      uVar7 = 0x13d;
LAB_0077829a:
      uVar6 = 0x6d;
      goto LAB_007782d0;
    }
  }
  iVar4 = FUN_00777dac();
  if (iVar4 != 0) {
    iVar3 = 0;
LAB_007782ff:
    FUN_00777921(iVar4,iVar3,&local_8);
    FUN_0076374b(pcVar2);
    return local_8;
  }
  uVar7 = 0x147;
LAB_007782c9:
  uVar6 = 0x6c;
LAB_007782d0:
  FUN_00762a94(0x22,0x6d,uVar6,s___crypto_x509v3_v3_utl_c_00c85a40,uVar7);
  FUN_0076374b(pcVar2);
  FUN_0076602c(local_8,FUN_007779f0);
  return 0;
}

