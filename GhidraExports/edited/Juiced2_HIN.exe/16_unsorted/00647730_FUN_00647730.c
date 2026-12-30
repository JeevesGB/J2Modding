// FUN_00647730 at 00647730

void FUN_00647730(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_stack_00000020;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  int in_stack_ffffffb0;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar2 = in_EAX;
  while( true ) {
    iVar4 = iVar2 * 2 + 2;
    if (param_2 <= iVar4) break;
    uVar1 = *(uint *)(iVar4 * 0x40 + 0x2c + param_1);
    iVar3 = iVar4 * 0x40 + param_1;
    if ((*(uint *)(iVar3 + -0x14) <= uVar1) &&
       ((uVar1 != *(uint *)(iVar3 + -0x14) || (*(uint *)(iVar3 + -0x18) < *(uint *)(iVar3 + 0x28))))
       ) {
      iVar4 = iVar2 * 2 + 1;
    }
    iVar3 = iVar4 * 0x40 + param_1;
    puVar5 = (undefined4 *)(iVar2 * 0x40 + param_1);
    FUN_0040c480(puVar5);
    local_18 = 0x64778f;
    FUN_0040c974(*(char **)(iVar3 + 0x10));
    puVar5[8] = *(undefined4 *)(iVar3 + 0x20);
    puVar5[10] = *(undefined4 *)(iVar3 + 0x28);
    puVar5[0xb] = *(undefined4 *)(iVar3 + 0x2c);
    puVar5[0xc] = *(undefined4 *)(iVar3 + 0x30);
    puVar5[0xd] = *(undefined4 *)(iVar3 + 0x34);
    puVar5[0xe] = *(undefined4 *)(iVar3 + 0x38);
    iVar2 = iVar4;
  }
  if (iVar4 == param_2) {
    FUN_00646fa0();
  }
  FUN_0042a38b(&stack0xffffffb0,&param_4);
  FUN_0040c924(local_40);
  local_30 = in_stack_00000030;
  local_24 = in_stack_0000003c;
  local_28 = in_stack_00000038;
  local_20 = in_stack_00000040;
  local_1c = in_stack_00000044;
  local_18 = in_stack_00000048;
  FUN_006479e0(param_1,in_EAX,param_3,in_stack_ffffffb0);
  if (in_stack_00000020 != 0) {
    FUN_0056e3b0(in_stack_00000020);
  }
  if (param_4 != 0) {
    FUN_0056e3b0(param_4);
  }
  return;
}

