// FUN_00829e18 at 00829e18

void __fastcall FUN_00829e18(int param_1)

{
  uint uVar1;
  void *_Memory;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 4))();
  if (0 < (int)uVar1) {
    _Memory = operator_new(uVar1);
    (**(code **)**(undefined4 **)(param_1 + 8))(_Memory,uVar1);
    (**(code **)(**(int **)(param_1 + 0x30) + 8))(_Memory,uVar1);
    _free(_Memory);
  }
  return;
}

