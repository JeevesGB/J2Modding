// FUN_0095086a at 0095086a

int __thiscall FUN_0095086a(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x118);
  if (iVar1 != 0) {
    FUN_00945542(iVar1);
    *(int *)(param_1 + 0x118) = 0;
  }
  iVar1 = FUN_0095052c(param_2);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

