// FUN_004f1740 at 004f1740

undefined4 __thiscall FUN_004f1740(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = 0x8004bb14;
  }
  else if (param_2 == (int *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = 0;
    if (param_1[2] != 0) {
      *param_2 = param_1[99];
    }
    uVar1 = 0;
  }
  return uVar1;
}

