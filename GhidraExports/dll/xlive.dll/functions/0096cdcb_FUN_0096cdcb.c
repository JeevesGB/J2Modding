// FUN_0096cdcb at 0096cdcb

void __thiscall FUN_0096cdcb(int param_1,char param_2)

{
  int iVar1;
  LONG LVar2;
  
  LVar2 = InterlockedDecrement((LONG *)(param_1 + 0x18));
  if ((LVar2 == 0) && (iVar1 = *(int *)(param_1 + 8), iVar1 != 0)) {
    if (param_2 == '\0') {
      FUN_0096d9d9(iVar1);
    }
    else {
      FUN_0096da31(iVar1);
    }
  }
  return;
}

