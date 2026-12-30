// FUN_006d05af at 006d05af

undefined4
FUN_006d05af(void *param_1,HCRYPTPROV *param_2,uint param_3,undefined *param_4,int param_5)

{
  undefined4 uVar1;
  
  if ((param_1 == (void *)0x0) || (param_1 == (void *)0xffffffff)) {
    param_1 = (void *)0x0;
  }
  if (param_1 == (void *)0x0) {
    uVar1 = 0x80070006;
  }
  else if ((*(int *)((int)param_1 + 4) == 0) && ((param_4 != (undefined *)0x0 || (param_5 == 0)))) {
    uVar1 = FUN_006d183f(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

