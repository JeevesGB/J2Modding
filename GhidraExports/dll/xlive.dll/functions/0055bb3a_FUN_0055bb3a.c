// FUN_0055bb3a at 0055bb3a

int __thiscall FUN_0055bb3a(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_2 < 4) &&
     (*(int *)(param_2 * 0x50 + 0x18 + param_1) != 0 ||
      *(int *)(param_2 * 0x50 + 0x1c + param_1) != 0)) {
    iVar1 = param_2 * 0x34 + 0x140 + param_1;
  }
  return iVar1;
}

