// Ordinal_5363 at 004e789c

void Ordinal_5363(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined1 local_58 [4];
  int *local_54;
  int local_50;
  int local_4c [7];
  undefined4 local_30;
  undefined4 local_2c;
  byte local_28 [32];
  uint local_8;
  
                    /* 0xe789c  5363   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_50 = param_3;
  local_54 = param_4;
  if (((((param_1 == 0) && (param_2 != 0)) && (param_4 != (int *)0x0)) &&
      ((param_3 != 0 || (*param_4 == 0)))) && (iVar1 = FUN_005388b3(1), -1 < iVar1)) {
    local_30 = 0;
    local_2c = 0;
    pbVar2 = local_28;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      pbVar2[0] = 0;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      pbVar2 = pbVar2 + 4;
    }
    iVar1 = FUN_0053d554(0,1,&local_30);
    if (((-1 < iVar1) && ((local_28[0] & 1) != 0)) &&
       (iVar1 = FUN_004e7a21(param_2,local_4c), -1 < iVar1)) {
      if (local_4c[0] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d436c(local_58);
      }
      FUN_004ea0bd(&local_30,local_4c,local_50,local_54);
    }
  }
  FUN_0045228a();
  return;
}

