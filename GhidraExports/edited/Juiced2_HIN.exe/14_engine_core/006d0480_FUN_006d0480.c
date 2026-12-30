// FUN_006d0480 at 006d0480

uint FUN_006d0480(void *param_1,LPDWORD param_2,DWORD param_3)

{
  uint uVar1;
  
  if ((param_1 == (void *)0x0) || (param_1 == (void *)0xffffffff)) {
    param_1 = (void *)0x0;
  }
  if (param_1 == (void *)0x0) {
    uVar1 = 0x80070006;
  }
  else if (param_2 == (LPDWORD)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_006d0ba7(param_1,param_2,param_3);
  }
  return uVar1;
}

