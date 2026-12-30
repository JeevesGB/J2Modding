// FUN_008e3d9b at 008e3d9b

undefined4 FUN_008e3d9b(uint param_1)

{
  undefined4 uVar1;
  
  param_1 = -(uint)(*(int *)(param_1 + 0x200) != 0) & param_1;
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    FUN_005430c2(**(undefined4 **)(param_1 + 8));
    uVar1 = 0;
  }
  return uVar1;
}

