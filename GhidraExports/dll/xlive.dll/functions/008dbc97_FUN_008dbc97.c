// FUN_008dbc97 at 008dbc97

undefined4 __thiscall FUN_008dbc97(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_1 + 4) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

