// FUN_00763011 at 00763011

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00763011(undefined4 param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined1 local_41c [1024];
  int local_1c;
  undefined4 local_18;
  char *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_14 = (char *)0x0;
  local_c = 0;
  local_18 = 0;
  local_8 = 0;
  iVar1 = FUN_007696f2(&local_18,&local_10,&local_14,s_ANY_PRIVATE_KEY_00c7e284,param_1,param_3,
                       param_4);
  if (iVar1 == 0) {
    return 0;
  }
  local_c = local_18;
  iVar1 = 0x10;
  bVar5 = true;
  pcVar3 = local_14;
  pcVar4 = s_RSA_PRIVATE_KEY_00c7e274;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    uVar6 = 6;
LAB_0076307e:
    local_8 = FUN_00765268(uVar6,param_2,&local_c,local_10);
LAB_007631da:
    if (local_8 != 0) goto LAB_007631f4;
  }
  else {
    iVar1 = 0x10;
    bVar5 = true;
    pcVar3 = local_14;
    pcVar4 = s_DSA_PRIVATE_KEY_00c7e264;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      uVar6 = 0x74;
      goto LAB_0076307e;
    }
    iVar1 = 0xf;
    bVar5 = true;
    pcVar3 = local_14;
    pcVar4 = s_EC_PRIVATE_KEY_00c7e254;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      uVar6 = 0x198;
      goto LAB_0076307e;
    }
    iVar1 = 0xc;
    bVar5 = true;
    pcVar3 = local_14;
    pcVar4 = s_PRIVATE_KEY_00c7e248;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      local_1c = FUN_00765146(0,&local_c,local_10);
      if (local_1c == 0) goto LAB_007631df;
      iVar2 = FUN_00765171(local_1c);
      iVar1 = local_1c;
      local_8 = iVar2;
      if (param_2 != (int *)0x0) {
        if (*param_2 != 0) {
          FUN_00762fb8(*param_2);
        }
        *param_2 = iVar2;
        iVar1 = local_1c;
      }
LAB_007631d4:
      FUN_00765160(iVar1);
      goto LAB_007631da;
    }
    iVar1 = 0x16;
    bVar5 = true;
    pcVar3 = local_14;
    pcVar4 = s_ENCRYPTED_PRIVATE_KEY_00c7e230;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if ((bVar5) && (iVar2 = FUN_007650d4(0,&local_c,local_10), iVar2 != 0)) {
      if (param_3 == (code *)0x0) {
        iVar1 = FUN_00768c5c(local_41c,0x400,0,param_4);
      }
      else {
        iVar1 = (*param_3)();
      }
      if (iVar1 < 1) {
        FUN_00762a94(9,0x7b,0x68,s___crypto_pem_pem_pkey_c_00c7e218,0x6d);
        FUN_00765104(iVar2);
        goto LAB_007631f4;
      }
      iVar1 = FUN_0076b4bb(iVar2,local_41c,iVar1);
      FUN_00765104(iVar2);
      if (iVar1 != 0) {
        local_8 = FUN_00765171(iVar1);
        if (param_2 != (int *)0x0) {
          if (*param_2 != 0) {
            FUN_00762fb8(*param_2);
          }
          *param_2 = local_8;
        }
        goto LAB_007631d4;
      }
    }
  }
LAB_007631df:
  FUN_00762a94(9,0x7b,0xd,s___crypto_pem_pem_pkey_c_00c7e218,0x7d);
LAB_007631f4:
  FUN_0076374b(local_14);
  FUN_0076374b(local_18);
  return local_8;
}

