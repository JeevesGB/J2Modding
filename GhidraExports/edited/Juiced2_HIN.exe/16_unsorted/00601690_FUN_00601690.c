// FUN_00601690 at 00601690

void FUN_00601690(void *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  float fVar1;
  int in_EAX;
  bool bVar2;
  bool bVar3;
  float in_stack_000000dc;
  float in_stack_000000e0;
  undefined4 in_stack_ffffff14;
  undefined4 in_stack_ffffff18;
  uint in_stack_ffffff1c;
  
  if (param_4 == *(uint *)(in_EAX + 8)) {
    fVar1 = *(float *)(in_EAX + 0xd8);
    if (in_stack_000000e0 == fVar1) {
      bVar3 = *(float *)(in_EAX + 0xd4) == in_stack_000000dc;
      bVar2 = *(float *)(in_EAX + 0xd4) < in_stack_000000dc;
    }
    else {
      bVar3 = fVar1 == in_stack_000000e0;
      bVar2 = fVar1 < in_stack_000000e0;
    }
    if (bVar2 || bVar3) goto LAB_00601709;
  }
  else if (*(uint *)(in_EAX + 8) <= param_4) {
LAB_00601709:
    FUN_0060b860();
    FUN_00601d00(in_stack_ffffff14,in_stack_ffffff18,in_stack_ffffff1c);
    return;
  }
  FUN_006025d0(param_1,in_EAX);
  FUN_00601a80();
  *(float *)(in_EAX + 0xd4) = in_stack_000000dc;
  *(float *)(in_EAX + 0xd8) = in_stack_000000e0;
  return;
}

