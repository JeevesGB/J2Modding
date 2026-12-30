// FUN_009b7b78 at 009b7b78

void __thiscall
FUN_009b7b78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  ushort *puVar1;
  undefined4 uVar2;
  
  FUN_009b7898(param_2);
  uVar2 = FUN_009b74e7(*(undefined4 *)(param_1 + 0x1c),param_3,param_4,param_5,param_6,param_7,
                       param_8,param_9,param_10);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  puVar1 = (ushort *)(param_1 + 0x14c);
  *(short *)(param_1 + 0x148) = (short)param_7;
  *puVar1 = *puVar1 ^ (*puVar1 ^ (ushort)param_5) & 1;
  *(short *)(param_1 + 0x14a) = (short)param_7 + 1;
  return;
}

