// FUN_008502ce at 008502ce

int __thiscall FUN_008502ce(int param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x88) != 2) {
    return -0x7fafffee;
  }
  iVar3 = (**(code **)(*(int *)(param_1 + -0x10) + 8))(param_2);
  if (iVar3 == 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + -4) + 0x28);
    *(undefined4 *)(param_1 + 0x88) = 1;
    cVar2 = (*pcVar1)();
    if (cVar2 == '\0') {
      if (*(char *)(param_1 + 0xb5) != '\0') {
        (**(code **)(*(int *)(param_1 + -4) + 0x24))(0);
        return 0;
      }
      iVar3 = (**(code **)(param_1 + 0xb8))
                        (*(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0x90));
      if (iVar3 < 0) {
        (**(code **)(*(int *)(param_1 + -4) + 0x24))(iVar3);
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}

