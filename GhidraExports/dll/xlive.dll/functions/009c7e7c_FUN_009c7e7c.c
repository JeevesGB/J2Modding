// FUN_009c7e7c at 009c7e7c

void __thiscall
FUN_009c7e7c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(int **)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x20) = param_5;
  iVar1 = FUN_00878f46(*(undefined4 *)(param_1 + 0xc),&param_4);
  if (-1 < iVar1) {
    param_2 = 0;
    iVar1 = FUN_0093e61e(param_3,&param_2);
    if (-1 < iVar1) {
      (**(code **)(*param_4 + 0x14))(param_4,param_2);
    }
  }
  return;
}

