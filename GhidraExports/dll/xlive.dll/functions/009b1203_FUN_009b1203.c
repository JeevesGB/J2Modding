// FUN_009b1203 at 009b1203

void FUN_009b1203(void)

{
  int iVar1;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined1 uStack_19c;
  undefined1 local_198 [400];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_009aef75(1,0);
  if (-1 < iVar1) {
    uStack_1a4 = 0;
    uStack_1a0 = 0;
    uStack_19c = 0;
    local_1a8 = 0xd;
    iVar1 = FUN_004d3aaa(&local_1a8);
    if (iVar1 == 0) {
      iVar1 = FUN_004d4bb6(0x202,local_198);
      if (iVar1 == 0) goto LAB_009b1287;
      FUN_009b114c(iVar1);
      FUN_004d3abd();
    }
    else {
      FUN_009b114c(iVar1);
    }
    FUN_009af036();
  }
LAB_009b1287:
  FUN_0045228a();
  return;
}

