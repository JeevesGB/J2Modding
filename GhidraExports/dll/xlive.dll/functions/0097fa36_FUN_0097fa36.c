// FUN_0097fa36 at 0097fa36

void FUN_0097fa36(void)

{
  int iVar1;
  byte *pbVar2;
  undefined4 local_30;
  undefined4 local_2c;
  byte local_28 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_005388b3(1);
  if (-1 < iVar1) {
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
    if ((-1 < iVar1) && ((local_28[0] & 1) != 0)) {
      FUN_0053bf9c(0);
    }
  }
  FUN_0045228a();
  return;
}

