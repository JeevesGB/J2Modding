// FUN_00776466 at 00776466

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00776466(undefined1 *param_1,int param_2,byte *param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte local_20 [20];
  int local_c;
  byte *local_8;
  
  local_8 = (byte *)0x776471;
  iVar7 = param_2 + -1;
  if (param_2 + -0x2a < (int)param_4) {
    uVar10 = 0x2d;
    uVar9 = 0x6e;
  }
  else {
    if (0x28 < iVar7) {
      param_2 = param_2 + -0x15;
      local_c = FUN_007635ad(param_2,s___crypto_rsa_rsa_oaep_c_00c858f4,0x37);
      if (local_c == 0) {
        FUN_00762a94(4,0x79,0x41,s___crypto_rsa_rsa_oaep_c_00c858f4,0x3a);
        return 0;
      }
      local_8 = param_1 + 1;
      *param_1 = 0;
      pbVar4 = param_1 + 0x15;
      uVar9 = FUN_00774325(0);
      FUN_00764c2b(param_5,param_6,pbVar4,0,uVar9);
      uVar5 = (iVar7 - param_4) - 0x29;
      puVar8 = (undefined4 *)(param_1 + 0x29);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      pbVar4[(iVar7 - param_4) + -0x15] = 1;
      pbVar3 = pbVar4 + (iVar7 - param_4) + -0x14;
      for (uVar6 = param_4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pbVar3 = *(undefined4 *)param_3;
        param_3 = param_3 + 4;
        pbVar3 = pbVar3 + 4;
      }
      for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
        *pbVar3 = *param_3;
        param_3 = param_3 + 1;
        pbVar3 = pbVar3 + 1;
      }
      iVar7 = 0x14;
      iVar2 = FUN_007703de(local_8,0x14);
      iVar1 = local_c;
      if (iVar2 < 1) {
        return 0;
      }
      FUN_00776447(local_c,param_2,local_8,0x14);
      if (0 < param_2) {
        pbVar3 = pbVar4;
        iVar2 = param_2;
        do {
          *pbVar3 = *pbVar3 ^ pbVar3[iVar1 - (int)pbVar4];
          pbVar3 = pbVar3 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      FUN_00776447(local_20,0x14,pbVar4,param_2);
      pbVar4 = local_8;
      do {
        *pbVar4 = *pbVar4 ^ pbVar4[(int)(local_20 + -(int)local_8)];
        pbVar4 = pbVar4 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      FUN_0076374b(local_c);
      return 1;
    }
    uVar10 = 0x33;
    uVar9 = 0x78;
  }
  FUN_00762a94(4,0x79,uVar9,s___crypto_rsa_rsa_oaep_c_00c858f4,uVar10);
  return 0;
}

