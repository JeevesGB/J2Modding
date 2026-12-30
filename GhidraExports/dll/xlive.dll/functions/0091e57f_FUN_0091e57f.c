// FUN_0091e57f at 0091e57f

undefined4 __thiscall FUN_0091e57f(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    param_1[0x26] = param_2;
    (**(code **)(*param_1 + 0x30))(0,0);
    uVar1 = 0;
  }
  return uVar1;
}

