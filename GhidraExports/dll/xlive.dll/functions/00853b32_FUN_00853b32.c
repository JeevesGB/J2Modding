// FUN_00853b32 at 00853b32

int __thiscall FUN_00853b32(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00853acb(param_2);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x1a0 + param_2 * 0x28) == 0) {
      return -0x7fafffa7;
    }
    iVar1 = FUN_0085f5bc(param_3,param_4);
  }
  return iVar1;
}

