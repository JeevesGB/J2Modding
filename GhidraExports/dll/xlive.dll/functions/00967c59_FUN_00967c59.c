// FUN_00967c59 at 00967c59

undefined4 FUN_00967c59(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
  }
  return uVar1;
}

