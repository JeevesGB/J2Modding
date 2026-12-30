// FUN_0093dfd0 at 0093dfd0

undefined4 __thiscall FUN_0093dfd0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_2 == 3) {
    *(int *)(param_1 + 0x80) = param_2[1];
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

