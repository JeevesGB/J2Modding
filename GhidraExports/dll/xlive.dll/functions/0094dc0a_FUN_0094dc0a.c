// FUN_0094dc0a at 0094dc0a

void __thiscall FUN_0094dc0a(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(int *)(param_1 + 0xa8) = param_2;
  *(int *)(param_1 + 0xac) = param_3;
  iVar1 = FUN_0094dbf3();
  if (iVar1 < *(int *)(param_1 + 0xa8)) {
    *(int *)(param_1 + 0xa8) = iVar1;
  }
  if (iVar1 < *(int *)(param_1 + 0xac)) {
    *(int *)(param_1 + 0xac) = iVar1;
  }
  FUN_0094b902(&param_2,&param_3);
  if (param_2 == param_3) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  else {
    **(int **)(param_1 + 0xb4) = param_2;
    *(int *)(*(int *)(param_1 + 0xb4) + 4) = param_3 + -1;
    uVar2 = FUN_0094dacb(1);
    *(undefined4 *)(*(int *)(param_1 + 0xb4) + 8) = uVar2;
    uVar2 = FUN_0094b8df(0);
    *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0xc) = uVar2;
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  *(undefined4 *)(param_1 + 0x78) = 1;
  FUN_0094b88b(0xc);
  return;
}

