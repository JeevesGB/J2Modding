// FUN_00920154 at 00920154

undefined4 FUN_00920154(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x48))();
  }
  return uVar1;
}

