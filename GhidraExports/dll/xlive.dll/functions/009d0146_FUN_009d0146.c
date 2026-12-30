// FUN_009d0146 at 009d0146

uint __thiscall
FUN_009d0146(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  uint uVar1;
  
  uVar1 = FUN_0097b8a2(*(undefined1 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),param_4,
                       param_5,param_6);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

