// FUN_006d14a5 at 006d14a5

undefined4 __thiscall FUN_006d14a5(void *this,uint param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)this == 0) {
    uVar1 = 0x80004005;
  }
  else if (param_1 < 0x3b9) {
    *param_2 = param_1 + 0x48;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070008;
  }
  return uVar1;
}

