// FUN_008c1f11 at 008c1f11

uint __thiscall FUN_008c1f11(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if ((param_2 == *(int *)(param_1 + 0x2f0)) && (param_3 == *(int *)(param_1 + 0x2f4))) {
    uVar1 = FUN_0053c392(0,0);
    uVar1 = uVar1 | 0x10000000;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

