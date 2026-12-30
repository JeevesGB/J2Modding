// FUN_004e661a at 004e661a

undefined4 __thiscall
FUN_004e661a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 8) == 0)) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_004e64d6(*(int *)(param_1 + 8),param_2,param_3,param_4,param_5);
  }
  return uVar1;
}

