// FUN_00777173 at 00777173

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00777173(int param_1,int param_2,double param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte local_38 [20];
  undefined1 local_24 [16];
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0x77717e;
  if (DAT_00a2fc74 == 0) {
    local_8 = 0;
  }
  else {
    FUN_0076632a(5,0x13,s_____crypto_rand_md_rand_c_00c859be + 2,0xd8);
    iVar1 = FUN_0076618e();
    local_8 = (uint)(DAT_00a2fc78 == iVar1);
    FUN_0076632a(6,0x13,s_____crypto_rand_md_rand_c_00c859be + 2,0xda);
  }
  if (local_8 == 0) {
    FUN_0076632a(9,0x12,s_____crypto_rand_md_rand_c_00c859be + 2,0xdf);
  }
  iVar4 = DAT_00a2fc5c;
  local_14 = DAT_00a2fc60;
  local_10 = DAT_00a2fc64;
  puVar5 = &DAT_00a2fc44;
  pbVar6 = local_38;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pbVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    pbVar6 = pbVar6 + 4;
  }
  DAT_00a2fc5c = DAT_00a2fc5c + param_2;
  if (DAT_00a2fc5c < 0x3ff) {
    if ((DAT_00a2fc58 < 0x3ff) && (DAT_00a2fc58 < DAT_00a2fc5c)) {
      DAT_00a2fc58 = DAT_00a2fc5c;
    }
  }
  else {
    DAT_00a2fc5c = DAT_00a2fc5c % 0x3ff;
    DAT_00a2fc58 = 0x3ff;
  }
  DAT_00a2fc64 = DAT_00a2fc64 + (uint)(0 < param_2 % 0x14) + param_2 / 0x14;
  if (local_8 == 0) {
    FUN_0076632a(10,0x12,s_____crypto_rand_md_rand_c_00c859be + 2,0xff);
  }
  FUN_0076494c(local_24);
  if (0 < param_2) {
    local_c = (param_2 - 1U) / 0x14 + 1;
    do {
      iVar1 = param_2;
      if (0x14 < param_2) {
        iVar1 = 0x14;
      }
      uVar2 = FUN_00774325(0);
      FUN_00764959(local_24,uVar2);
      FUN_00764a59(local_24,local_38,0x14);
      iVar3 = iVar1 + -0x3ff + iVar4;
      if (iVar3 < 1) {
        FUN_00764a59(local_24,&DAT_00a2f830 + iVar4,iVar1);
      }
      else {
        FUN_00764a59(local_24,&DAT_00a2f830 + iVar4,iVar1 - iVar3);
        FUN_00764a59(local_24,&DAT_00a2f830,iVar3);
      }
      FUN_00764a59(local_24,param_1,iVar1);
      FUN_00764a59(local_24,&local_14,8);
      FUN_00764a6f(local_24,local_38,0);
      param_1 = param_1 + iVar1;
      local_10 = local_10 + 1;
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          (&DAT_00a2f830)[iVar4] = (&DAT_00a2f830)[iVar4] ^ local_38[iVar3];
          iVar4 = iVar4 + 1;
          if (0x3fe < iVar4) {
            iVar4 = 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      }
      param_2 = param_2 + -0x14;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  FUN_00764ae1(local_24);
  if (local_8 == 0) {
    FUN_0076632a(9,0x12,s_____crypto_rand_md_rand_c_00c859be + 2,0x12a);
  }
  iVar1 = 0;
  do {
    *(byte *)((int)&DAT_00a2fc44 + iVar1) = *(byte *)((int)&DAT_00a2fc44 + iVar1) ^ local_38[iVar1];
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  if (_DAT_00a2fc68 < _DAT_00c859b8) {
    _DAT_00a2fc68 = _DAT_00a2fc68 + param_3;
  }
  if (local_8 == 0) {
    FUN_0076632a(10,0x12,s_____crypto_rand_md_rand_c_00c859be + 2,0x135);
  }
  return;
}

