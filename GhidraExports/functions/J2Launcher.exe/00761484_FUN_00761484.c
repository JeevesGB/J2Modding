// FUN_00761484 at 00761484

undefined4 FUN_00761484(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (((*(int *)(param_1 + 8) != 0) &&
      (pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0x18), pcVar1 != (code *)0x0)) &&
     (*(int *)(param_1 + 4) == 0)) {
    uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}

