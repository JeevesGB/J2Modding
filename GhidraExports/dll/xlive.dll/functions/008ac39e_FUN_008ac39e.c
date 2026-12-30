// FUN_008ac39e at 008ac39e

undefined4 __thiscall FUN_008ac39e(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_3 = 1;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x80),0);
  FUN_008abea8();
  if (*param_2 < 0) {
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x24),*param_2,0,0,0);
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  else if (*(int *)(*(int *)(param_1 + 0x10) + 0x28) == 0) {
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = FUN_008a362d(0x88);
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x24),0x8000ffff,uVar1,uVar2,uVar3);
  }
  return 0;
}

