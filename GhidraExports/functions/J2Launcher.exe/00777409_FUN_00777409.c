// FUN_00777409 at 00777409

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00777409(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  byte local_44 [10];
  undefined1 auStack_3a [10];
  undefined1 local_30 [16];
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x777414;
  local_c = 0;
  if (param_2 < 1) {
    bVar6 = true;
  }
  else {
    FUN_0076494c();
    local_18 = ((param_2 + -1) / 10 + 1) * 10;
    FUN_0076632a(9,0x12);
    FUN_0076632a(9,0x13,s_____crypto_rand_md_rand_c_00c859be + 2,0x176);
    DAT_00a2fc78 = FUN_0076618e();
    FUN_0076632a(10,0x13,s_____crypto_rand_md_rand_c_00c859be + 2,0x178);
    DAT_00a2fc74 = 1;
    if (DAT_00a2fc70 == 0) {
      FUN_0077e8cf();
      DAT_00a2fc70 = 1;
    }
    if (DAT_00a2fc7c == 0) {
      local_c = 1;
    }
    if (_DAT_00a2fc68 < _DAT_00c859b8) {
      local_10 = 0;
      _DAT_00a2fc68 = _DAT_00a2fc68 - (double)param_2;
      if (_DAT_00a2fc68 < _DAT_00c80098) {
        _DAT_00a2fc68 = 0.0;
      }
    }
    else {
      local_10 = 1;
    }
    if (local_c != 0) {
      local_c = 0x34;
      do {
        FUN_00777173(s______________________00c85a24,0x14);
        local_c = local_c + -1;
      } while (local_c != 0);
      local_c = 0;
      if (local_10 != 0) {
        DAT_00a2fc7c = 1;
      }
    }
    local_20 = DAT_00a2fc60;
    local_8 = DAT_00a2fc5c;
    DAT_00a2fc5c = DAT_00a2fc5c + local_18;
    local_1c = DAT_00a2fc64;
    local_14 = DAT_00a2fc58;
    puVar3 = &DAT_00a2fc44;
    pbVar5 = local_44;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pbVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      pbVar5 = pbVar5 + 4;
    }
    if (DAT_00a2fc58 < DAT_00a2fc5c) {
      DAT_00a2fc5c = DAT_00a2fc5c % DAT_00a2fc58;
    }
    DAT_00a2fc60 = DAT_00a2fc60 + 1;
    DAT_00a2fc74 = 0;
    FUN_0076632a(10,0x12);
    do {
      iVar2 = 10;
      if (param_2 < 10) {
        iVar2 = param_2;
      }
      param_2 = param_2 - iVar2;
      local_c = iVar2;
      uVar1 = FUN_00774325();
      FUN_00764959(local_30,uVar1);
      FUN_00764a59(local_30,local_44,0x14);
      FUN_00764a59(local_30,&local_20,8);
      FUN_00764a59(local_30,param_1,iVar2);
      iVar2 = local_8;
      iVar4 = (local_8 - local_14) + 10;
      if (iVar4 < 1) {
        FUN_00764a59(local_30,&DAT_00a2f830 + local_8);
      }
      else {
        FUN_00764a59(local_30,&DAT_00a2f830 + local_8);
        FUN_00764a59(local_30,&DAT_00a2f830,iVar4);
      }
      FUN_00764a6f(local_30);
      iVar4 = 0;
      local_8 = iVar2;
      do {
        (&DAT_00a2f830)[local_8] = (&DAT_00a2f830)[local_8] ^ local_44[iVar4];
        local_8 = local_8 + 1;
        if (local_14 <= local_8) {
          local_8 = 0;
        }
        if (iVar4 < local_c) {
          *param_1 = auStack_3a[iVar4];
          param_1 = param_1 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 10);
    } while (0 < param_2);
    uVar1 = FUN_00774325();
    FUN_00764959(local_30,uVar1);
    FUN_00764a59(local_30,&local_20,8);
    FUN_00764a59(local_30,local_44,0x14);
    FUN_0076632a(9,0x12,s_____crypto_rand_md_rand_c_00c859be + 2,0x1ed);
    FUN_00764a59(local_30,&DAT_00a2fc44,0x14);
    FUN_00764a6f(local_30,&DAT_00a2fc44,0);
    FUN_0076632a(10,0x12,s_____crypto_rand_md_rand_c_00c859be + 2,0x1f0);
    FUN_00764ae1(local_30);
    bVar6 = local_10 == 0;
    if (bVar6) {
      FUN_00762a94(0x24,100,100,s_____crypto_rand_md_rand_c_00c859be + 2,0x1f7);
      FUN_007627f2(1,s_You_need_to_read_the_OpenSSL_FAQ_00c859d8);
    }
    bVar6 = !bVar6;
  }
  return bVar6;
}

