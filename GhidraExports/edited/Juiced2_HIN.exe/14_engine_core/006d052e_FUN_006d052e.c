// FUN_006d052e at 006d052e

undefined4 FUN_006d052e(void *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == (void *)0x0) || (param_1 == (void *)0xffffffff)) {
    param_1 = (void *)0x0;
  }
  if (param_1 == (void *)0x0) {
    uVar1 = 0x80070006;
  }
  else if (param_3 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_006d14a5(param_1,param_2,param_3);
  }
  return uVar1;
}

