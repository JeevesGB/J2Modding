// FUN_006479e0 at 006479e0

void FUN_006479e0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *in_stack_00000020;
  undefined4 in_stack_00000030;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  while (param_2 < in_EAX) {
    iVar3 = (in_EAX + -1) / 2;
    iVar2 = iVar3 * 0x40;
    uVar1 = *(uint *)(iVar2 + 0x2c + param_1);
    iVar2 = iVar2 + param_1;
    if ((uVar1 < in_stack_0000003c) ||
       ((uVar1 == in_stack_0000003c && (*(uint *)(iVar2 + 0x28) <= in_stack_00000038)))) break;
    puVar4 = (undefined4 *)(in_EAX * 0x40 + param_1);
    FUN_0040c480(puVar4);
    FUN_0040c974(*(char **)(iVar2 + 0x10));
    puVar4[8] = *(undefined4 *)(iVar2 + 0x20);
    puVar4[10] = *(undefined4 *)(iVar2 + 0x28);
    puVar4[0xb] = *(undefined4 *)(iVar2 + 0x2c);
    puVar4[0xc] = *(undefined4 *)(iVar2 + 0x30);
    puVar4[0xd] = *(undefined4 *)(iVar2 + 0x34);
    puVar4[0xe] = *(undefined4 *)(iVar2 + 0x38);
    in_EAX = iVar3;
  }
  puVar4 = (undefined4 *)(in_EAX * 0x40 + param_1);
  FUN_0040c480(puVar4);
  FUN_0040c974(in_stack_00000020);
  puVar4[8] = in_stack_00000030;
  puVar4[10] = in_stack_00000038;
  puVar4[0xb] = in_stack_0000003c;
  puVar4[0xc] = in_stack_00000040;
  puVar4[0xd] = in_stack_00000044;
  puVar4[0xe] = in_stack_00000048;
  if (in_stack_00000020 != (char *)0x0) {
    FUN_0056e3b0((int)in_stack_00000020);
  }
  if (param_4 != 0) {
    FUN_0056e3b0(param_4);
  }
  return;
}

