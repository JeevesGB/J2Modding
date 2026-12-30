// FUN_00885026 at 00885026

int __thiscall FUN_00885026(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 < *(uint *)(param_1 + 0x1e00)) {
    iVar1 = param_2 * 0x30 + param_1;
  }
  return iVar1;
}

