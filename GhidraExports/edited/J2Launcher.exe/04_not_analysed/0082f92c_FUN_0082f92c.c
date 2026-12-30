// FUN_0082f92c at 0082f92c

void __thiscall FUN_0082f92c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  iVar2 = *(int *)(param_2 + 8);
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    uVar1 = FUN_0082f39c(iVar2);
    FUN_0082f417(iVar2,uVar1);
  }
  return;
}

