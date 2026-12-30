// FUN_008aa190 at 008aa190

undefined4 __thiscall FUN_008aa190(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_1 + 8) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

