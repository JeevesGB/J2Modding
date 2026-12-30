// FUN_0055bb18 at 0055bb18

int __thiscall FUN_0055bb18(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_2 < 4) &&
     (param_1 = param_1 + param_2 * 0x50,
     *(int *)(param_1 + 0x18) != 0 || *(int *)(param_1 + 0x1c) != 0)) {
    iVar1 = param_1;
  }
  return iVar1;
}

