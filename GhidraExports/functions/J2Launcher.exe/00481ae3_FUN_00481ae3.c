// FUN_00481ae3 at 00481ae3

void FUN_00481ae3(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (*param_1 >> 0x1d) + *param_1 * 8;
  uVar2 = (param_1[1] >> 0x1d) + param_1[1] * 8;
  if (param_3 == 0) {
    uVar1 = param_2[0x1e] ^ uVar4;
    uVar3 = (param_2[0x1f] ^ uVar4) * 0x10000000 + ((param_2[0x1f] ^ uVar4) >> 4);
    uVar2 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x1c] ^ uVar2;
    uVar3 = (param_2[0x1d] ^ uVar2) * 0x10000000 + ((param_2[0x1d] ^ uVar2) >> 4);
    uVar1 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar4 = param_2[0x1a] ^ uVar1;
    uVar3 = (param_2[0x1b] ^ uVar1) * 0x10000000 + ((param_2[0x1b] ^ uVar1) >> 4);
    uVar4 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar4 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar2 = param_2[0x18] ^ uVar4;
    uVar3 = (param_2[0x19] ^ uVar4) * 0x10000000 + ((param_2[0x19] ^ uVar4) >> 4);
    uVar2 = uVar1 ^ *(uint *)(&DAT_00c61278 + (uVar2 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar2 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x16] ^ uVar2;
    uVar3 = (param_2[0x17] ^ uVar2) * 0x10000000 + ((param_2[0x17] ^ uVar2) >> 4);
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x14] ^ uVar4;
    uVar3 = (param_2[0x15] ^ uVar4) * 0x10000000 + ((param_2[0x15] ^ uVar4) >> 4);
    uVar2 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x12] ^ uVar2;
    uVar3 = (param_2[0x13] ^ uVar2) * 0x10000000 + ((param_2[0x13] ^ uVar2) >> 4);
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x10] ^ uVar4;
    uVar3 = (param_2[0x11] ^ uVar4) * 0x10000000 + ((param_2[0x11] ^ uVar4) >> 4);
    uVar2 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0xe] ^ uVar2;
    uVar3 = (param_2[0xf] ^ uVar2) * 0x10000000 + ((param_2[0xf] ^ uVar2) >> 4);
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0xc] ^ uVar4;
    uVar3 = (param_2[0xd] ^ uVar4) * 0x10000000 + ((param_2[0xd] ^ uVar4) >> 4);
    uVar2 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[10] ^ uVar2;
    uVar3 = (param_2[0xb] ^ uVar2) * 0x10000000 + ((param_2[0xb] ^ uVar2) >> 4);
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[8] ^ uVar4;
    uVar3 = (param_2[9] ^ uVar4) * 0x10000000 + ((param_2[9] ^ uVar4) >> 4);
    uVar2 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[6] ^ uVar2;
    uVar3 = (param_2[7] ^ uVar2) * 0x10000000 + ((param_2[7] ^ uVar2) >> 4);
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[4] ^ uVar4;
    uVar3 = (param_2[5] ^ uVar4) * 0x10000000 + ((param_2[5] ^ uVar4) >> 4);
    uVar3 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar2 = param_2[2] ^ uVar3;
    uVar5 = (param_2[3] ^ uVar3) * 0x10000000 + ((param_2[3] ^ uVar3) >> 4);
    uVar1 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar2 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar2 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar5 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar5 >> 8 & 0xfc));
    uVar5 = *(uint *)(&DAT_00c61978 + ((int)(uVar5 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar5 >> 0x10 & 0xfc));
    uVar4 = *param_2;
    uVar2 = param_2[1];
  }
  else {
    uVar1 = *param_2 ^ uVar4;
    uVar3 = (param_2[1] ^ uVar4) * 0x10000000 + ((param_2[1] ^ uVar4) >> 4);
    uVar2 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[2] ^ uVar2;
    uVar3 = (param_2[3] ^ uVar2) * 0x10000000 + ((param_2[3] ^ uVar2) >> 4);
    uVar1 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar4 = param_2[4] ^ uVar1;
    uVar3 = (param_2[5] ^ uVar1) * 0x10000000 + ((param_2[5] ^ uVar1) >> 4);
    uVar4 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar4 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar2 = param_2[6] ^ uVar4;
    uVar3 = (param_2[7] ^ uVar4) * 0x10000000 + ((param_2[7] ^ uVar4) >> 4);
    uVar2 = uVar1 ^ *(uint *)(&DAT_00c61278 + (uVar2 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar2 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[8] ^ uVar2;
    uVar3 = (param_2[9] ^ uVar2) * 0x10000000 + ((param_2[9] ^ uVar2) >> 4);
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[10] ^ uVar4;
    uVar3 = (param_2[0xb] ^ uVar4) * 0x10000000 + ((param_2[0xb] ^ uVar4) >> 4);
    uVar2 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0xc] ^ uVar2;
    uVar3 = (param_2[0xd] ^ uVar2) * 0x10000000 + ((param_2[0xd] ^ uVar2) >> 4);
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0xe] ^ uVar4;
    uVar3 = (param_2[0xf] ^ uVar4) * 0x10000000 + ((param_2[0xf] ^ uVar4) >> 4);
    uVar2 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x10] ^ uVar2;
    uVar3 = (param_2[0x11] ^ uVar2) * 0x10000000 + ((param_2[0x11] ^ uVar2) >> 4);
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x12] ^ uVar4;
    uVar3 = (param_2[0x13] ^ uVar4) * 0x10000000 + ((param_2[0x13] ^ uVar4) >> 4);
    uVar2 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x14] ^ uVar2;
    uVar3 = (param_2[0x15] ^ uVar2) * 0x10000000 + ((param_2[0x15] ^ uVar2) >> 4);
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x16] ^ uVar4;
    uVar3 = (param_2[0x17] ^ uVar4) * 0x10000000 + ((param_2[0x17] ^ uVar4) >> 4);
    uVar2 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x18] ^ uVar2;
    uVar3 = (param_2[0x19] ^ uVar2) * 0x10000000 + ((param_2[0x19] ^ uVar2) >> 4);
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar1 = param_2[0x1a] ^ uVar4;
    uVar3 = (param_2[0x1b] ^ uVar4) * 0x10000000 + ((param_2[0x1b] ^ uVar4) >> 4);
    uVar3 = uVar2 ^ *(uint *)(&DAT_00c61278 + (uVar1 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61978 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar3 >> 0x10 & 0xfc));
    uVar2 = param_2[0x1c] ^ uVar3;
    uVar5 = (param_2[0x1d] ^ uVar3) * 0x10000000 + ((param_2[0x1d] ^ uVar3) >> 4);
    uVar1 = uVar4 ^ *(uint *)(&DAT_00c61278 + (uVar2 & 0xfc)) ^
                    *(uint *)(&DAT_00c61478 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61878 + (uVar2 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_00c61678 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_00c61378 + (uVar5 & 0xfc)) ^
            *(uint *)(&DAT_00c61578 + ((int)uVar5 >> 8 & 0xfc));
    uVar5 = *(uint *)(&DAT_00c61978 + ((int)(uVar5 >> 0x10) >> 8 & 0xfc)) ^
            *(uint *)(&DAT_00c61778 + (uVar5 >> 0x10 & 0xfc));
    uVar4 = param_2[0x1e];
    uVar2 = param_2[0x1f];
  }
  uVar1 = uVar1 ^ uVar5;
  uVar4 = uVar4 ^ uVar1;
  uVar2 = (uVar2 ^ uVar1) * 0x10000000 + ((uVar2 ^ uVar1) >> 4);
  uVar4 = uVar3 ^ *(uint *)(&DAT_00c61278 + (uVar4 & 0xfc)) ^
                  *(uint *)(&DAT_00c61478 + ((int)uVar4 >> 8 & 0xfc)) ^
          *(uint *)(&DAT_00c61878 + (uVar4 >> 0x18 & 0xfc)) ^
          *(uint *)(&DAT_00c61678 + (uVar4 >> 0x10 & 0xfc)) ^
          *(uint *)(&DAT_00c61378 + (uVar2 & 0xfc)) ^
          *(uint *)(&DAT_00c61578 + ((int)uVar2 >> 8 & 0xfc)) ^
          *(uint *)(&DAT_00c61978 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc)) ^
          *(uint *)(&DAT_00c61778 + (uVar2 >> 0x10 & 0xfc));
  *param_1 = uVar1 * 0x20000000 + (uVar1 >> 3);
  param_1[1] = uVar4 * 0x20000000 + (uVar4 >> 3);
  return;
}

