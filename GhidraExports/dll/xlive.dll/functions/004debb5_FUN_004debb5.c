// FUN_004debb5 at 004debb5

void __thiscall FUN_004debb5(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *local_8;
  
  local_8 = param_1;
  if (*param_1 == 0) {
    FUN_004de12f(param_2,&local_8);
    uVar1 = (uint)local_8 >> 4 & 0x7ff;
    uVar2 = (uint)local_8 >> 0xf & 1;
  }
  else {
    FUN_004de19b(param_2,&local_8);
    uVar1 = (uint)local_8 >> 4 & 0xfff;
    uVar2 = 0;
  }
  FUN_004de9cb((uint)local_8 & 0xf,uVar1,uVar2,param_2 + 2,param_3 + -2);
  return;
}

