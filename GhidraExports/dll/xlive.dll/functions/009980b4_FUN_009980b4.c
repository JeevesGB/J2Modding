// FUN_009980b4 at 009980b4

void __thiscall FUN_009980b4(int param_1,char param_2,undefined4 param_3)

{
  short *psVar1;
  
  psVar1 = (short *)(param_1 + 0xc);
  if (param_2 == '\0') {
    psVar1 = (short *)(param_1 + 0x38);
  }
  if (*psVar1 != 0) {
    FUN_00992b34(param_3,psVar1,0x10);
  }
  return;
}

