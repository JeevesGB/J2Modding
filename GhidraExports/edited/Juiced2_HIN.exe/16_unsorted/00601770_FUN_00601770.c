// FUN_00601770 at 00601770

void FUN_00601770(uint *param_1)

{
  uint *puVar1;
  uint *in_EAX;
  uint *puVar2;
  undefined4 in_stack_ffffff10;
  uint uVar3;
  uint uVar4;
  
  if (in_EAX != param_1) {
    puVar2 = in_EAX + 2;
    do {
      uVar3 = puVar2[-1];
      uVar4 = *puVar2;
      FUN_0060b7a0(uVar4,(undefined8 *)(puVar2 + 1));
      FUN_00601d00(in_stack_ffffff10,uVar3,uVar4);
      puVar1 = puVar2 + 0x35;
      puVar2 = puVar2 + 0x37;
    } while (puVar1 != param_1);
  }
  return;
}

