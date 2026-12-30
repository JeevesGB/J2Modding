// FUN_00bf0fd3 at 00bf0fd3

void FUN_00bf0fd3(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar1 = *param_1 ^ uVar2;
  uVar2 = param_1[1] ^ uVar2 << 4;
  uVar3 = (uVar1 >> 0x10 ^ uVar2) & 0xffff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 0x10;
  uVar3 = (uVar2 >> 2 ^ uVar1) & 0x33333333;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar3 << 2;
  uVar3 = (uVar1 >> 8 ^ uVar2) & 0xff00ff;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3 << 8;
  uVar3 = (uVar2 >> 1 ^ uVar1) & 0x55555555;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar3 * 2;
  uVar1 = (uVar1 >> 0x1d) + uVar1 * 8;
  uVar2 = (uVar2 >> 0x1d) + uVar2 * 8;
  if (param_3 == 0) {
    uVar3 = param_2[0x1e] ^ uVar1;
    uVar5 = (param_2[0x1f] ^ uVar1) * 0x10000000 + ((param_2[0x1f] ^ uVar1) >> 4);
    uVar2 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar3 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar3 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar5 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar5 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar5 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar5 >> 0x10 & 0xfc));
    uVar3 = param_2[0x1c] ^ uVar2;
    uVar5 = (param_2[0x1d] ^ uVar2) * 0x10000000 + ((param_2[0x1d] ^ uVar2) >> 4);
    uVar3 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar3 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar3 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar5 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar5 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar5 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar5 >> 0x10 & 0xfc));
    uVar1 = param_2[0x1a] ^ uVar3;
    uVar5 = (param_2[0x1b] ^ uVar3) * 0x10000000 + ((param_2[0x1b] ^ uVar3) >> 4);
    uVar1 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar1 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar1 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar5 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar5 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar5 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar5 >> 0x10 & 0xfc));
    uVar5 = param_2[0x18] ^ uVar1;
    uVar2 = (param_2[0x19] ^ uVar1) * 0x10000000 + ((param_2[0x19] ^ uVar1) >> 4);
    uVar2 = uVar3 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar2 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar2 >> 0x10 & 0xfc));
    uVar5 = param_2[0x16] ^ uVar2;
    uVar3 = (param_2[0x17] ^ uVar2) * 0x10000000 + ((param_2[0x17] ^ uVar2) >> 4);
    uVar1 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0x14] ^ uVar1;
    uVar3 = (param_2[0x15] ^ uVar1) * 0x10000000 + ((param_2[0x15] ^ uVar1) >> 4);
    uVar2 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0x12] ^ uVar2;
    uVar3 = (param_2[0x13] ^ uVar2) * 0x10000000 + ((param_2[0x13] ^ uVar2) >> 4);
    uVar1 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0x10] ^ uVar1;
    uVar3 = (param_2[0x11] ^ uVar1) * 0x10000000 + ((param_2[0x11] ^ uVar1) >> 4);
    uVar2 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0xe] ^ uVar2;
    uVar3 = (param_2[0xf] ^ uVar2) * 0x10000000 + ((param_2[0xf] ^ uVar2) >> 4);
    uVar1 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0xc] ^ uVar1;
    uVar3 = (param_2[0xd] ^ uVar1) * 0x10000000 + ((param_2[0xd] ^ uVar1) >> 4);
    uVar2 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[10] ^ uVar2;
    uVar3 = (param_2[0xb] ^ uVar2) * 0x10000000 + ((param_2[0xb] ^ uVar2) >> 4);
    uVar1 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[8] ^ uVar1;
    uVar3 = (param_2[9] ^ uVar1) * 0x10000000 + ((param_2[9] ^ uVar1) >> 4);
    uVar2 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[6] ^ uVar2;
    uVar3 = (param_2[7] ^ uVar2) * 0x10000000 + ((param_2[7] ^ uVar2) >> 4);
    uVar1 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[4] ^ uVar1;
    uVar3 = (param_2[5] ^ uVar1) * 0x10000000 + ((param_2[5] ^ uVar1) >> 4);
    uVar5 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar3 = param_2[2] ^ uVar5;
    uVar2 = (param_2[3] ^ uVar5) * 0x10000000 + ((param_2[3] ^ uVar5) >> 4);
    uVar3 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar3 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar3 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar2 >> 8 & 0xfc));
    uVar4 = *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar2 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar2 >> 0x10 & 0xfc));
    uVar1 = *param_2;
    uVar2 = param_2[1];
  }
  else {
    uVar3 = *param_2 ^ uVar1;
    uVar5 = (param_2[1] ^ uVar1) * 0x10000000 + ((param_2[1] ^ uVar1) >> 4);
    uVar2 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar3 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar3 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar5 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar5 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar5 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar5 >> 0x10 & 0xfc));
    uVar3 = param_2[2] ^ uVar2;
    uVar5 = (param_2[3] ^ uVar2) * 0x10000000 + ((param_2[3] ^ uVar2) >> 4);
    uVar3 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar3 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar3 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar5 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar5 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar5 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar5 >> 0x10 & 0xfc));
    uVar1 = param_2[4] ^ uVar3;
    uVar5 = (param_2[5] ^ uVar3) * 0x10000000 + ((param_2[5] ^ uVar3) >> 4);
    uVar1 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar1 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar1 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar5 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar5 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar5 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar5 >> 0x10 & 0xfc));
    uVar5 = param_2[6] ^ uVar1;
    uVar2 = (param_2[7] ^ uVar1) * 0x10000000 + ((param_2[7] ^ uVar1) >> 4);
    uVar2 = uVar3 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar2 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar2 >> 0x10 & 0xfc));
    uVar5 = param_2[8] ^ uVar2;
    uVar3 = (param_2[9] ^ uVar2) * 0x10000000 + ((param_2[9] ^ uVar2) >> 4);
    uVar1 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[10] ^ uVar1;
    uVar3 = (param_2[0xb] ^ uVar1) * 0x10000000 + ((param_2[0xb] ^ uVar1) >> 4);
    uVar2 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0xc] ^ uVar2;
    uVar3 = (param_2[0xd] ^ uVar2) * 0x10000000 + ((param_2[0xd] ^ uVar2) >> 4);
    uVar1 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0xe] ^ uVar1;
    uVar3 = (param_2[0xf] ^ uVar1) * 0x10000000 + ((param_2[0xf] ^ uVar1) >> 4);
    uVar2 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0x10] ^ uVar2;
    uVar3 = (param_2[0x11] ^ uVar2) * 0x10000000 + ((param_2[0x11] ^ uVar2) >> 4);
    uVar1 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0x12] ^ uVar1;
    uVar3 = (param_2[0x13] ^ uVar1) * 0x10000000 + ((param_2[0x13] ^ uVar1) >> 4);
    uVar2 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0x14] ^ uVar2;
    uVar3 = (param_2[0x15] ^ uVar2) * 0x10000000 + ((param_2[0x15] ^ uVar2) >> 4);
    uVar1 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0x16] ^ uVar1;
    uVar3 = (param_2[0x17] ^ uVar1) * 0x10000000 + ((param_2[0x17] ^ uVar1) >> 4);
    uVar2 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0x18] ^ uVar2;
    uVar3 = (param_2[0x19] ^ uVar2) * 0x10000000 + ((param_2[0x19] ^ uVar2) >> 4);
    uVar1 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar5 = param_2[0x1a] ^ uVar1;
    uVar3 = (param_2[0x1b] ^ uVar1) * 0x10000000 + ((param_2[0x1b] ^ uVar1) >> 4);
    uVar5 = uVar2 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar5 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar5 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar5 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar5 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar3 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar3 >> 0x10 & 0xfc));
    uVar3 = param_2[0x1c] ^ uVar5;
    uVar2 = (param_2[0x1d] ^ uVar5) * 0x10000000 + ((param_2[0x1d] ^ uVar5) >> 4);
    uVar3 = uVar1 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar3 & 0xfc)) ^
                    *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar3 >> 8 & 0xfcU)) ^
            *(uint *)(&DAT_0041aaa8 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_0041a8a8 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_0041a5a8 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_0041a7a8 + ((int)uVar2 >> 8 & 0xfc));
    uVar4 = *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar2 >> 0x10) >> 8 & 0xfcU)) ^
            *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar2 >> 0x10 & 0xfc));
    uVar1 = param_2[0x1e];
    uVar2 = param_2[0x1f];
  }
  uVar3 = uVar3 ^ uVar4;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = (uVar2 ^ uVar3) * 0x10000000 + ((uVar2 ^ uVar3) >> 4);
  uVar3 = uVar3 * 0x20000000 + (uVar3 >> 3);
  uVar1 = uVar5 ^ *(uint *)((int)&PTR_DAT_0041a4a8 + (uVar1 & 0xfc)) ^
                  *(uint *)((int)&PTR_DAT_0041a6a8 + ((int)uVar1 >> 8 & 0xfcU)) ^
          *(uint *)(&DAT_0041aaa8 + (uVar1 >> 0x18 & 0xfc)) ^
          *(uint *)(&DAT_0041a8a8 + (uVar1 >> 0x10 & 0xfc)) ^
          *(uint *)(&DAT_0041a5a8 + (uVar2 & 0xfc)) ^
          *(uint *)(&DAT_0041a7a8 + ((int)uVar2 >> 8 & 0xfc)) ^
          *(uint *)((int)&PTR_DAT_0041aba8 + ((int)(uVar2 >> 0x10) >> 8 & 0xfcU)) ^
          *(uint *)((int)&PTR_DAT_0041a9a8 + (uVar2 >> 0x10 & 0xfc));
  uVar2 = uVar1 * 0x20000000 + (uVar1 >> 3);
  uVar1 = (uVar2 >> 1 ^ uVar3) & 0x55555555;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 * 2;
  uVar1 = (uVar3 >> 8 ^ uVar2) & 0xff00ff;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 8;
  uVar1 = (uVar2 >> 2 ^ uVar3) & 0x33333333;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 2;
  uVar1 = (uVar3 >> 0x10 ^ uVar2) & 0xffff;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 0x10;
  uVar1 = (uVar2 >> 4 ^ uVar3) & 0xf0f0f0f;
  *param_1 = uVar1 ^ uVar3;
  param_1[1] = uVar1 << 4 ^ uVar2;
  return;
}

