// FUN_0082f7df at 0082f7df

void __fastcall FUN_0082f7df(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    uVar2 = FUN_0082f39c(iVar1);
    FUN_0082f417(iVar1,((uint)uVar2 >> 1) + (int)((ulonglong)uVar2 >> 0x20));
  }
  return;
}

