// FUN_008492dd at 008492dd

int __thiscall FUN_008492dd(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x98) != 1) {
    return -0x7fafffee;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + -0x10) + 8))(param_2);
  if (iVar2 == 0) {
    cVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x28))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)(param_1 + -4) + 0x24))(0);
      (**(code **)(*DAT_00a63f48 + 0x80))
                (*(undefined1 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa4),
                 *(undefined4 *)(param_1 + 200));
    }
    iVar2 = 0;
  }
  return iVar2;
}

