// FUN_006b5c98 at 006b5c98

int __cdecl FUN_006b5c98(int *param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  byte bVar2;
  uint *puVar3;
  int local_20 [4];
  uint local_10;
  int local_c;
  int local_8;
  
  if ((int)param_2 < 1) {
    iVar1 = FUN_006b47ab(param_1,param_3);
    if (param_4 != (undefined4 *)0x0) {
      FUN_006b3dc2(param_4);
    }
  }
  else {
    iVar1 = FUN_006b3a5d(local_20);
    if (iVar1 == 0) {
      if (((param_4 == (undefined4 *)0x0) ||
          (iVar1 = FUN_006b4a6d(param_1,param_2,local_20), iVar1 == 0)) &&
         (iVar1 = FUN_006b47ab(param_1,param_3), iVar1 == 0)) {
        if (0x1b < (int)param_2) {
          FUN_006b4ce6(param_3,(int)param_2 / 0x1c);
        }
        local_c = (int)param_2 % 0x1c;
        if (local_c != 0) {
          iVar1 = *param_3;
          param_2 = 0;
          bVar2 = (byte)local_c;
          puVar3 = (uint *)(param_3[3] + -4 + iVar1 * 4);
          if (-1 < iVar1 + -1) {
            do {
              local_8 = iVar1;
              local_10 = *puVar3 & (1 << (bVar2 & 0x1f)) - 1U;
              *puVar3 = *puVar3 >> (bVar2 & 0x1f) | param_2 << (0x1c - bVar2 & 0x1f);
              puVar3 = puVar3 + -1;
              param_2 = local_10;
              iVar1 = local_8 + -1;
            } while (local_8 + -1 != 0);
            local_8 = 0;
          }
        }
        FUN_006b3894(param_3);
        iVar1 = 0;
        if (param_4 != (undefined4 *)0x0) {
          FUN_006b39dd(local_20,param_4);
        }
      }
      FUN_006b38ba(local_20);
    }
  }
  return iVar1;
}

