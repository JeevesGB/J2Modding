// FUN_006d04b8 at 006d04b8

uint FUN_006d04b8(void *param_1,LPCVOID param_2,DWORD param_3)

{
  uint uVar1;
  
  if ((param_1 == (void *)0x0) || (param_1 == (void *)0xffffffff)) {
    param_1 = (void *)0x0;
  }
  if (param_1 == (void *)0x0) {
    uVar1 = 0x80070006;
  }
  else if ((param_2 == (LPCVOID)0x0) || (param_3 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_006d06fe(param_1,param_2,param_3);
  }
  return uVar1;
}

