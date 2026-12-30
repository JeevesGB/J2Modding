// FUN_009168b3 at 009168b3

undefined4 __thiscall FUN_009168b3(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*param_2 == 0) {
    if (param_2[1] == 0) {
      *param_3 = 1;
      param_2[3] = *(int *)(param_1 + 0x70);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x80300022;
    }
  }
  else {
    uVar1 = 0x80300021;
  }
  return uVar1;
}

