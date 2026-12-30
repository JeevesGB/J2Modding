// FUN_0048210c at 0048210c

void FUN_0048210c(int param_1)

{
  int iVar1;
  int in_EAX;
  uint *puVar2;
  uint *puVar3;
  
  *(int *)(in_EAX + 0x20) = param_1;
  if (*(int *)(in_EAX + 0x1c) != 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 0x1c) + 0x55c);
    puVar2 = (uint *)FUN_00682cc0(iVar1,"skin");
    puVar3 = (uint *)FUN_00682cc0(iVar1,(char *)&PTR_DAT_00720b18);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = (uint)(param_1 != 0);
    }
    if (puVar3 != (uint *)0x0) {
      *puVar3 = (uint)(param_1 != 0);
    }
  }
  return;
}

