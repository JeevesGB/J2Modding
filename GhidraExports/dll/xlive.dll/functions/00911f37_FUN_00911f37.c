// FUN_00911f37 at 00911f37

void __thiscall FUN_00911f37(int param_1,int *param_2)

{
  int iStack_8;
  
  iStack_8 = *(int *)(param_1 + 0x84);
  if (iStack_8 == 0) {
    iStack_8 = 0x18;
  }
  else if (iStack_8 == 1) {
    iStack_8 = 0x30;
  }
  else {
    iStack_8 = iStack_8 * 0x30;
  }
  *param_2 = iStack_8;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

