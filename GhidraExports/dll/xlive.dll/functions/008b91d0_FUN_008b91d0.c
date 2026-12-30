// FUN_008b91d0 at 008b91d0

uint __thiscall
FUN_008b91d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  
  uVar1 = FUN_0097b749(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x840),
                       *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x844),param_3,param_4,param_5);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

