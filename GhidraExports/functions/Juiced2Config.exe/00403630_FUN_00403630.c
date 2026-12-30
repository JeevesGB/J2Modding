// FUN_00403630 at 00403630

void __cdecl FUN_00403630(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_004021b0(param_2,param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  uVar1 = FUN_004021b0(param_3,param_2);
  if ((char)uVar1 != '\0') {
    uVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = uVar1;
  }
  uVar1 = FUN_004021b0(param_2,param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  return;
}

