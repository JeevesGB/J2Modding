// FUN_0084578a at 0084578a

int __fastcall FUN_0084578a(int param_1)

{
  int iVar1;
  
  (**(code **)(*DAT_00a63f48 + 0x7c))(*(undefined2 *)(param_1 + 0x248));
  if ((*(int **)(param_1 + 0x3a8) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x3a8) + 0x10))(param_1), iVar1 < 0)) {
    return iVar1;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return 0;
}

