// FUN_00999063 at 00999063

void __thiscall FUN_00999063(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_2[1];
  if ((*(int *)(param_1 + 0x20) != *param_2) || (*(int *)(param_1 + 0x24) != iVar1)) {
    *(int *)(param_1 + 0x20) = *param_2;
    *(int *)(param_1 + 0x24) = iVar1;
    *(undefined1 *)(param_1 + 0xac) = 1;
  }
  return;
}

