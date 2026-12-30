// FUN_009af271 at 009af271

undefined4 FUN_009af271(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (8 < param_3) {
    uVar1 = *(uint *)(param_2 + 1);
    uVar2 = *(uint *)(param_2 + 5);
    iVar3 = FUN_009b6e15((uVar1 << 0x10 | uVar1 & 0xff00) << 8 | uVar1 >> 8 & 0xff00 |
                         (uint)*(byte *)(param_2 + 4),param_1,
                         (uVar2 << 0x10 | uVar2 & 0xff00) << 8 | (int)uVar2 >> 0x18 & 0xffU |
                         (int)uVar2 >> 8 & 0xff00U,param_4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 0x807a100a;
}

