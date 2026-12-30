// FUN_008ba562 at 008ba562

uint __thiscall
FUN_008ba562(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  uint uVar1;
  
  uVar1 = FUN_0097b5ae(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x840),
                       *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x844),param_4,param_5,param_6);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

