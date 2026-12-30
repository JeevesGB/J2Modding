// FUN_0055da0f at 0055da0f

int FUN_0055da0f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,short *param_5
                )

{
  int iVar1;
  short *psVar2;
  
  *param_5 = (short)*(char *)(&DAT_00a62c10)[param_1 * 3];
  param_5[1] = (short)*(char *)((&DAT_00a62c10)[param_1 * 3] + 1);
  psVar2 = param_5 + 2;
  if (((&DAT_00a62c18)[param_1 * 0xc] & 1) != 0) {
    *psVar2 = 0x5f;
    iVar1 = FUN_0055d84a(param_2,param_5 + 3);
    psVar2 = param_5 + 3 + iVar1;
  }
  if (((&DAT_00a62c18)[param_1 * 0xc] & 2) != 0) {
    *psVar2 = 0x5f;
    iVar1 = FUN_0055d75a(param_3,param_4,psVar2 + 1);
    psVar2 = psVar2 + 1 + iVar1;
  }
  *psVar2 = 0;
  return (int)psVar2 - (int)param_5 >> 1;
}

