// FUN_004defe8 at 004defe8

void __thiscall FUN_004defe8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  FUN_004dee7f();
  uVar2 = FUN_008c922c();
  uVar1 = FUN_0094b454(uVar2,0x50,L"[%s] User %d",param_2,param_3);
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  uVar1 = FUN_0094b454(uVar2,0x51,L"[%s] User %d",param_2,param_3);
  *(undefined2 *)(param_1 + 0x34) = uVar1;
  uVar1 = FUN_0094b454(uVar2,0x52,L"[%s] User %d",param_2,param_3);
  *(undefined2 *)(param_1 + 0x3c) = uVar1;
  FUN_004dec53();
  return;
}

