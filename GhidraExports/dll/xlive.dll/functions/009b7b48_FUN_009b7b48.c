// FUN_009b7b48 at 009b7b48

void __thiscall
FUN_009b7b48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  
  FUN_009b7898(param_2);
  uVar1 = FUN_009b769d(*(undefined4 *)(param_1 + 0x1c),param_3,param_4,param_5,param_6);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}

