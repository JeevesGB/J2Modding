// FUN_0061f740 at 0061f740

undefined4 FUN_0061f740(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint in_EAX;
  int iVar3;
  
  if (param_1 != *(int **)(&DAT_007a0e98 + in_EAX * 4)) {
    if (*(int *)(&DAT_007a0e48 + in_EAX * 4) != param_1[7]) {
      *(int *)(&DAT_007a0e48 + in_EAX * 4) = param_1[7];
      FUN_0061c330();
    }
    iVar2 = DAT_007d472c;
    iVar3 = (**(code **)(*param_1 + 0x28))();
    if (in_EAX < 0x10) {
      if ((&DAT_0079d7f0)[in_EAX] == iVar3) {
        return 1;
      }
      (&DAT_0079d7f0)[in_EAX] = iVar3;
    }
    piVar1 = *(int **)(*(int *)(iVar2 + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x104))(piVar1);
  }
  return 1;
}

