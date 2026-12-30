// FUN_009029f2 at 009029f2

void __fastcall FUN_009029f2(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x324) == '\x01') {
    uVar1 = FUN_008eea41(0xffffffff);
    *(uint *)(param_1 + 0x3d4) = uVar1;
    if ((uVar1 & 0x10000) != 0) {
      if ((uVar1 & 1) == 0) {
        *(uint *)(param_1 + 0x3d8) = *(uint *)(param_1 + 0x3d8) | 0x80000010;
        uVar2 = 0;
      }
      else {
        FUN_008fd905(param_1 + 0x34c,param_1 + 0x350,param_1 + 0x364,4,param_1 + 0x354,4);
        uVar2 = 2;
      }
      FUN_00902977(uVar2,0);
    }
  }
  return;
}

