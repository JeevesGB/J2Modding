// FUN_009abae0 at 009abae0

int __thiscall FUN_009abae0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_009adca6(3);
  FUN_009aef4b();
  *(undefined4 *)(param_1 + 0xc) = param_2;
  iVar1 = param_1 + 0x1c;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x20) = iVar1;
  return param_1;
}

