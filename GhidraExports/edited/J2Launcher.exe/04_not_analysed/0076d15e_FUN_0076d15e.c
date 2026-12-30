// FUN_0076d15e at 0076d15e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_0076d15e(int *param_1,int *param_2,uint *param_3,uint *param_4,int param_5)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  byte *local_8;
  
  local_8 = (byte *)0x76d169;
  if (param_5 != 0) {
    uVar3 = (uint)*(byte *)*param_1;
    uVar5 = uVar3 & 0x20;
    uVar4 = uVar3 & 0x1f;
    pbVar1 = (byte *)*param_1 + 1;
    iVar2 = param_5;
    if (uVar4 == 0x1f) {
      iVar2 = param_5 + -1;
      if (iVar2 != 0) {
        uVar4 = 0;
        do {
          if (-1 < (char)*pbVar1) {
            uVar4 = *pbVar1 & 0x7f | uVar4 << 7;
            pbVar1 = pbVar1 + 1;
            goto LAB_0076d1ce;
          }
          uVar4 = *pbVar1 & 0x7f | uVar4 << 7;
          pbVar1 = pbVar1 + 1;
          iVar2 = iVar2 + -1;
        } while ((iVar2 != 0) && ((int)uVar4 < 0x1000000));
      }
    }
    else {
LAB_0076d1ce:
      local_8 = pbVar1;
      if (iVar2 != 1) {
        *param_3 = uVar4;
        *param_4 = uVar3 & 0xc0;
        iVar2 = FUN_0076cf2a(&local_8,param_2);
        pbVar1 = local_8;
        if (iVar2 != 0) {
          if ((*param_1 - (int)local_8) + param_5 < *param_2) {
            FUN_00762a94(0xd,0x72,0x9b,s___crypto_asn1_asn1_lib_c_00c848c8,0x8e);
            uVar5 = uVar5 | 0x80;
          }
          *param_1 = (int)pbVar1;
          return local_c | uVar5;
        }
      }
    }
  }
  FUN_00762a94(0xd,0x72,0x7b,s___crypto_asn1_asn1_lib_c_00c848c8,0x96);
  return 0x80;
}

