// FUN_00920262 at 00920262

undefined4 FUN_00920262(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)(*param_1 + 0x98))();
    uVar1 = 0;
  }
  return uVar1;
}

