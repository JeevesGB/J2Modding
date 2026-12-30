// FUN_00768d22 at 00768d22

undefined4 FUN_00768d22(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  pbVar2 = param_1;
  pbVar6 = param_2;
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00768d4e:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00768d53;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00768d4e;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00768d53:
  if (iVar3 == 0) {
    return 1;
  }
  iVar3 = 0x16;
  bVar7 = true;
  pbVar2 = param_1;
  pbVar6 = (byte *)s_ENCRYPTED_PRIVATE_KEY_00c7e230;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = *pbVar2 == *pbVar6;
    pbVar2 = pbVar2 + 1;
    pbVar6 = pbVar6 + 1;
  } while (bVar7);
  iVar3 = 0x10;
  if (bVar7) {
    bVar7 = true;
    iVar5 = iVar3;
    pbVar2 = param_2;
    pbVar6 = (byte *)s_ANY_PRIVATE_KEY_00c7e284;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *pbVar2 == *pbVar6;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if (!bVar7) goto LAB_00768d89;
LAB_00768eb8:
    uVar4 = 1;
  }
  else {
LAB_00768d89:
    iVar5 = 0xc;
    bVar7 = true;
    pbVar2 = param_1;
    pbVar6 = (byte *)s_PRIVATE_KEY_00c7e248;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *pbVar2 == *pbVar6;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      bVar7 = true;
      iVar5 = iVar3;
      pbVar2 = param_2;
      pbVar6 = (byte *)s_ANY_PRIVATE_KEY_00c7e284;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar7 = *pbVar2 == *pbVar6;
        pbVar2 = pbVar2 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar7);
      if (bVar7) goto LAB_00768eb8;
    }
    bVar7 = true;
    iVar5 = iVar3;
    pbVar2 = param_1;
    pbVar6 = (byte *)s_RSA_PRIVATE_KEY_00c7e274;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *pbVar2 == *pbVar6;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      bVar7 = true;
      iVar5 = iVar3;
      pbVar2 = param_2;
      pbVar6 = (byte *)s_ANY_PRIVATE_KEY_00c7e284;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar7 = *pbVar2 == *pbVar6;
        pbVar2 = pbVar2 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar7);
      if (bVar7) goto LAB_00768eb8;
    }
    bVar7 = true;
    iVar5 = iVar3;
    pbVar2 = param_1;
    pbVar6 = (byte *)s_DSA_PRIVATE_KEY_00c7e264;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *pbVar2 == *pbVar6;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      bVar7 = true;
      iVar5 = iVar3;
      pbVar2 = param_2;
      pbVar6 = (byte *)s_ANY_PRIVATE_KEY_00c7e284;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar7 = *pbVar2 == *pbVar6;
        pbVar2 = pbVar2 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar7);
      if (bVar7) goto LAB_00768eb8;
    }
    iVar5 = 0xf;
    bVar7 = true;
    pbVar2 = param_1;
    pbVar6 = (byte *)s_EC_PRIVATE_KEY_00c7e254;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *pbVar2 == *pbVar6;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      bVar7 = true;
      pbVar2 = param_2;
      pbVar6 = (byte *)s_ANY_PRIVATE_KEY_00c7e284;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pbVar2 == *pbVar6;
        pbVar2 = pbVar2 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar7);
      if (bVar7) goto LAB_00768eb8;
    }
    bVar7 = true;
    iVar3 = 0x11;
    pbVar2 = param_1;
    pbVar6 = (byte *)s_X509_CERTIFICATE_00c7ffd8;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pbVar2 == *pbVar6;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      iVar3 = 0xc;
      bVar7 = true;
      pbVar2 = param_2;
      pbVar6 = (byte *)s_CERTIFICATE_00c7dce4;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pbVar2 == *pbVar6;
        pbVar2 = pbVar2 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar7);
      if (bVar7) goto LAB_00768eb8;
    }
    iVar3 = 0x18;
    bVar7 = true;
    pbVar2 = param_1;
    pbVar6 = (byte *)s_NEW_CERTIFICATE_REQUEST_00c7ffc0;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pbVar2 == *pbVar6;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      iVar3 = 0x14;
      bVar7 = true;
      pbVar2 = param_2;
      pbVar6 = (byte *)s_CERTIFICATE_REQUEST_00c7ffac;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pbVar2 == *pbVar6;
        pbVar2 = pbVar2 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar7);
      if (bVar7) goto LAB_00768eb8;
    }
    bVar7 = true;
    iVar3 = 0xc;
    pbVar2 = param_1;
    pbVar6 = (byte *)s_CERTIFICATE_00c7dce4;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pbVar2 == *pbVar6;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      iVar3 = 0x14;
      bVar7 = true;
      pbVar2 = param_2;
      pbVar6 = (byte *)s_TRUSTED_CERTIFICATE_00c7ff98;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pbVar2 == *pbVar6;
        pbVar2 = pbVar2 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar7);
      if (bVar7) goto LAB_00768eb8;
    }
    iVar3 = 0x11;
    bVar7 = true;
    pbVar2 = param_1;
    pbVar6 = (byte *)s_X509_CERTIFICATE_00c7ffd8;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pbVar2 == *pbVar6;
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      iVar3 = 0x14;
      bVar7 = true;
      pbVar2 = param_2;
      pbVar6 = (byte *)s_TRUSTED_CERTIFICATE_00c7ff98;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pbVar2 == *pbVar6;
        pbVar2 = pbVar2 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar7);
      if (bVar7) goto LAB_00768eb8;
    }
    iVar3 = 0xc;
    bVar7 = true;
    pbVar2 = (byte *)s_CERTIFICATE_00c7dce4;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *param_1 == *pbVar2;
      param_1 = param_1 + 1;
      pbVar2 = pbVar2 + 1;
    } while (bVar7);
    if (bVar7) {
      iVar3 = 6;
      bVar7 = true;
      pbVar2 = &DAT_00c7ee8c;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *param_2 == *pbVar2;
        param_2 = param_2 + 1;
        pbVar2 = pbVar2 + 1;
      } while (bVar7);
      if (bVar7) goto LAB_00768eb8;
    }
    uVar4 = 0;
  }
  return uVar4;
}

