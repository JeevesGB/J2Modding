// FUN_008b4f48 at 008b4f48

void __thiscall FUN_008b4f48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x98) = param_4;
  uVar1 = FUN_008a362d(param_3);
  FUN_008a57f7(*(undefined4 *)(param_1 + 0x10),param_2,uVar1,uVar2,uVar3);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xa4),1);
  FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
  return;
}

