// FUN_00782bed at 00782bed

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00782bed(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  bool bVar9;
  int local_8;
  
  iVar2 = FUN_0076d0c4(3);
  if (iVar2 == 0) {
    FUN_00762a94(0x22,0x65,0x41,s___crypto_x509v3_v3_bitst_c_00c8702c,0x71);
    return 0;
  }
  local_8 = 0;
  iVar3 = FUN_00765e7c(param_3);
  if (0 < iVar3) {
    do {
      puVar4 = (undefined4 *)FUN_00765e8b(param_3,local_8);
      for (puVar7 = *(undefined4 **)(param_1 + 0x34); pbVar6 = (byte *)puVar7[1],
          pbVar6 != (byte *)0x0; puVar7 = puVar7 + 3) {
        pbVar8 = (byte *)puVar4[1];
        pbVar5 = (byte *)puVar7[2];
        do {
          bVar1 = *pbVar5;
          bVar9 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00782c7a:
            iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_00782c7f;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar9 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00782c7a;
          pbVar5 = pbVar5 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_00782c7f:
        if (iVar3 == 0) {
LAB_00782cc2:
          iVar3 = FUN_00770fc2(iVar2,*puVar7,1);
          if (iVar3 == 0) {
            FUN_00762a94(0x22,0x65,0x41,s___crypto_x509v3_v3_bitst_c_00c8702c,0x7b);
            FUN_0076d10c(iVar2);
            return 0;
          }
          break;
        }
        pbVar8 = (byte *)puVar4[1];
        do {
          bVar1 = *pbVar6;
          bVar9 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00782cad:
            iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_00782cb2;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar9 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00782cad;
          pbVar6 = pbVar6 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_00782cb2:
        if (iVar3 == 0) goto LAB_00782cc2;
      }
      if (puVar7[1] == 0) {
        FUN_00762a94(0x22,0x65,0x6f,s___crypto_x509v3_v3_bitst_c_00c8702c,0x84);
        FUN_007627f2(6,s_section__00c84e6c,*puVar4,s__name__00c84e78,puVar4[1],s__value__00c84e80,
                     puVar4[2]);
        FUN_0076d10c(iVar2);
        return 0;
      }
      local_8 = local_8 + 1;
      iVar3 = FUN_00765e7c(param_3);
    } while (local_8 < iVar3);
  }
  return iVar2;
}

