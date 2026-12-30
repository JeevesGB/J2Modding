// FUN_00864900 at 00864900

void __thiscall FUN_00864900(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined4 auStack_4c [16];
  
  puVar2 = auStack_4c;
  for (iVar1 = 0x10; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), iVar1 != 0;
      iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)register0x00000010;
    puVar2 = puVar2 + 1;
  }
  iVar1 = FUN_008647f0();
  if (in_stack_00000044 != 0) {
    *(int *)(in_stack_00000044 + 0x24) = iVar1 - *(int *)*param_1;
  }
  if (in_stack_00000048 != 0) {
    *(int *)(in_stack_00000048 + 0x20) = iVar1 - *(int *)*param_1;
  }
  return;
}

