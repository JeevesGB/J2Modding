// FUN_00616740 at 00616740

void __fastcall FUN_00616740(int param_1)

{
  uint uVar1;
  void *_Memory;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
  if (0 < (int)uVar1) {
    _Memory = operator_new(uVar1);
    (**(code **)**(undefined4 **)(param_1 + 8))(_Memory,uVar1);
    (**(code **)(**(int **)(param_1 + 0x28) + 8))(_Memory,uVar1);
    _free(_Memory);
  }
  return;
}

