// FUN_008c66ed at 008c66ed

void FUN_008c66ed(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
                 undefined4 *param_6)

{
  int iVar1;
  undefined1 local_30 [40];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *param_4 = 0;
  if (((*(int *)(param_1 + 0x96c + *(int *)(param_1 + 0x1610) * 4) == 0) &&
      (*(int *)(param_1 + 0x980) == 0)) && (*(short *)(param_1 + 0x1614) == 3)) {
    *param_5 = 0;
    FUN_004ddf9e(*(int *)(param_1 + 0x968) + *(int *)(param_1 + 0x964),0x28,local_30);
    iVar1 = FUN_0086cec6(param_1 + 0x580,0,local_30,
                         *(int *)(param_1 + 0x1610) * 0x280 + 0x990 + param_1);
    if (iVar1 != 0) {
      memset((void *)(*(int *)(param_1 + 0x1610) * 0x280 + 0x990 + param_1),0,0x280);
    }
    *(int *)(param_1 + 0x964) = *(int *)(param_1 + 0x964) + 0x28;
    *param_5 = *param_5 + 0x28;
    if (*(uint *)(param_1 + 0x960) <= *(uint *)(param_1 + 0x964)) {
      *(undefined4 *)(param_1 + 0x980) = 1;
    }
    *param_3 = 0x280;
    *param_2 = *(int *)(param_1 + 0x1610) * 0x280 + 0x990 + param_1;
    *param_6 = *(undefined4 *)(param_1 + 0x1610);
    *(undefined4 *)(param_1 + 0x96c + *(int *)(param_1 + 0x1610) * 4) = 1;
    *(int *)(param_1 + 0x1610) = *(int *)(param_1 + 0x1610) + 1;
    if (4 < *(uint *)(param_1 + 0x1610)) {
      *(undefined4 *)(param_1 + 0x1610) = 0;
    }
    *param_4 = 1;
  }
  FUN_0045228a();
  return;
}

