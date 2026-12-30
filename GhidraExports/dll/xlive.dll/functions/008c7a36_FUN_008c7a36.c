// FUN_008c7a36 at 008c7a36

undefined4 __thiscall FUN_008c7a36(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x20) == 0)) ||
      (*(int *)(param_1 + 4) == 0)) || (*(int *)(param_1 + 8) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_009aecb4(*(int *)(param_1 + 0x18),(int *)(param_1 + 0x20),1,0,param_2,1,0,0,0,0,0x20
                        );
  }
  return uVar1;
}

