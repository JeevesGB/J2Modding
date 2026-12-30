// FUN_0093a018 at 0093a018

undefined4 __thiscall
FUN_0093a018(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_0093e98b(*(int *)(param_1 + 4),param_2,param_3,param_4);
  }
  return uVar1;
}

