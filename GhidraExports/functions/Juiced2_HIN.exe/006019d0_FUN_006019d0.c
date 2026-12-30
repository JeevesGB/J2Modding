// FUN_006019d0 at 006019d0

void FUN_006019d0(uint *param_1)

{
  uint *puVar1;
  uint *in_EAX;
  uint *puVar2;
  undefined4 in_stack_ffffff14;
  uint uVar3;
  uint uVar4;
  
  if (in_EAX != param_1) {
    puVar2 = in_EAX + 2;
    do {
      uVar3 = puVar2[-1];
      uVar4 = *puVar2;
      FUN_0060b7a0(uVar4,(undefined8 *)(puVar2 + 1));
      FUN_00601f90(in_stack_ffffff14,uVar3,uVar4);
      puVar1 = puVar2 + 0x34;
      puVar2 = puVar2 + 0x36;
    } while (puVar1 != param_1);
  }
  return;
}

