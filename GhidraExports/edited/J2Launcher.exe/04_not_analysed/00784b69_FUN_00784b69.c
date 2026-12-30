// FUN_00784b69 at 00784b69

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00784b69(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 local_14;
  char *local_c;
  int local_8;
  
  iVar5 = 0x4e - param_3;
  local_14 = 0;
  bVar2 = true;
  pcVar3 = (char *)FUN_0076377b(param_2,0,0);
  if (*pcVar3 == '\0') {
    FUN_0076374b(pcVar3);
    return 1;
  }
  pcVar6 = pcVar3 + 1;
  local_c = pcVar6;
  local_8 = iVar5;
  while( true ) {
    iVar7 = 0;
    if (((((*pcVar6 == '/') && ('@' < pcVar6[1])) && (pcVar6[1] < '[')) &&
        ((cVar1 = pcVar6[2], cVar1 == '=' ||
         ((('@' < cVar1 && (cVar1 < '[')) && (pcVar6[3] == '=')))))) || (*pcVar6 == '\0')) break;
LAB_00784c75:
    pcVar6 = pcVar6 + 1;
    local_8 = local_8 + -1;
  }
  if ((0 < local_8) || (bVar2)) {
LAB_00784c2d:
    iVar4 = (int)pcVar6 - (int)local_c;
    iVar7 = FUN_00761deb(param_1,local_c,iVar4);
    if ((iVar7 == iVar4) &&
       ((local_c = local_c + iVar4 + 1, *pcVar6 == '\0' ||
        (iVar7 = FUN_00761deb(param_1,&DAT_00c84e3c,2), iVar7 == 2)))) {
      local_8 = local_8 + -1;
      if (*pcVar6 != '\0') goto LAB_00784c75;
      local_14 = 1;
      goto LAB_00784c9f;
    }
  }
  else {
    bVar2 = false;
    iVar4 = FUN_00761deb(param_1,&DAT_00c66cb8,1);
    if (iVar4 == 1) {
      local_8 = iVar5;
      if (0 < param_3) {
        do {
          iVar4 = FUN_00761deb(param_1,&DAT_00c6653c,1);
          if (iVar4 != 1) goto LAB_00784c7e;
          iVar7 = iVar7 + 1;
        } while (iVar7 < param_3);
      }
      goto LAB_00784c2d;
    }
  }
LAB_00784c7e:
  FUN_00762a94(0xb,0x75,7,s___crypto_asn1_t_x509_c_00c87a14,0x1ff);
LAB_00784c9f:
  FUN_0076374b(pcVar3);
  return local_14;
}

