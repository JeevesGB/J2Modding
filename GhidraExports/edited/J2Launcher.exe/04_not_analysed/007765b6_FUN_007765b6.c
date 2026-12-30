// FUN_007765b6 at 007765b6

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_007765b6(byte *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 undefined4 param_7)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int local_34 [5];
  byte local_20 [20];
  uint local_c;
  byte *local_8;
  
  local_8 = (byte *)0x0;
  local_c = 0;
  if (0x28 < param_5 + -1) {
    param_4 = (param_5 + -1) - param_4;
    bVar8 = param_4 < 0;
    if (bVar8) {
      param_4 = 0;
    }
    local_c = (uint)bVar8;
    param_3 = param_3 - param_4;
    iVar3 = param_3 + 0x14;
    param_5 = param_5 + -0x15;
    local_8 = (byte *)FUN_007635ad(param_5,s___crypto_rsa_rsa_oaep_c_00c858f4,0x7a);
    if (local_8 == (byte *)0x0) {
      FUN_00762a94(4,0x7a,0x41,s___crypto_rsa_rsa_oaep_c_00c858f4,0x7d);
      return 0xffffffff;
    }
    FUN_00776447(local_20,0x14,iVar3,param_5);
    for (; param_4 < 0x14; param_4 = param_4 + 1) {
      local_20[param_4] = local_20[param_4] ^ *(byte *)(param_3 + param_4);
    }
    FUN_00776447(local_8,param_5,local_20,0x14);
    if (0 < param_5) {
      pbVar1 = local_8;
      iVar6 = param_5;
      do {
        *pbVar1 = *pbVar1 ^ pbVar1[iVar3 - (int)local_8];
        pbVar1 = pbVar1 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    uVar2 = FUN_00774325(0);
    FUN_00764c2b(param_6,param_7,local_34,0,uVar2);
    iVar3 = 5;
    bVar8 = true;
    pbVar1 = local_8;
    piVar7 = local_34;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *(int *)pbVar1 == *piVar7;
      pbVar1 = pbVar1 + 4;
      piVar7 = piVar7 + 1;
    } while (bVar8);
    if ((bVar8) && (local_c == 0)) {
      iVar3 = 0x14;
      if (0x14 < param_5) {
        do {
          if (local_8[iVar3] != 0) break;
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_5);
      }
      if ((local_8[iVar3] == 1) && (iVar3 < param_5)) {
        uVar5 = param_5 - (iVar3 + 1);
        if (param_2 < (int)uVar5) {
          FUN_00762a94(4,0x7a,0x6d,s___crypto_rsa_rsa_oaep_c_00c858f4,0x9b);
          uVar5 = 0xffffffff;
        }
        else {
          pbVar1 = local_8 + iVar3 + 1;
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined4 *)param_1 = *(undefined4 *)pbVar1;
            pbVar1 = pbVar1 + 4;
            param_1 = param_1 + 4;
          }
          for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *param_1 = *pbVar1;
            pbVar1 = pbVar1 + 1;
            param_1 = param_1 + 1;
          }
        }
        FUN_0076374b(local_8);
        return uVar5;
      }
    }
  }
  FUN_00762a94(4,0x7a,0x79,s___crypto_rsa_rsa_oaep_c_00c858f4,0xa8);
  if (local_8 != (byte *)0x0) {
    FUN_0076374b(local_8);
  }
  return 0xffffffff;
}

