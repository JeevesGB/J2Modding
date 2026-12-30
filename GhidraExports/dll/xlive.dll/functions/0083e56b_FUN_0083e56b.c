// FUN_0083e56b at 0083e56b

void FUN_0083e56b(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  int *in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 local_28 [9];
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)local_28;
  puVar3 = local_28;
  puVar2 = (undefined4 *)register0x00000010;
  for (iVar1 = 9; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar3 = puVar3 + 1;
  }
  if (*in_stack_0000003c == 0 && in_stack_0000003c[1] == 0) {
    FUN_0045228a();
    return;
  }
  FUN_00845212(local_28,in_stack_00000028,in_stack_0000002c,in_stack_00000030,in_stack_00000034,
               in_stack_00000038,in_stack_0000003c,in_stack_00000040);
  FUN_0045228a();
  return;
}

