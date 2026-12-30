// FUN_009af2e7 at 009af2e7

undefined4 FUN_009af2e7(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_3 < 9) {
    uVar3 = 0x807a100a;
  }
  else {
    uVar1 = *(uint *)(param_2 + 1);
    uVar2 = *(uint *)(param_2 + 5);
    uVar3 = FUN_009b6fcf((uVar1 << 0x10 | uVar1 & 0xff00) << 8 | uVar1 >> 8 & 0xff00 |
                         (uint)*(byte *)(param_2 + 4),param_1,
                         (uVar2 << 0x10 | uVar2 & 0xff00) << 8 | (int)uVar2 >> 0x18 & 0xffU |
                         (int)uVar2 >> 8 & 0xff00U,param_4);
  }
  return uVar3;
}

