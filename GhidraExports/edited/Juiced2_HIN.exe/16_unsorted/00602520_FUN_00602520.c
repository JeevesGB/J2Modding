// FUN_00602520 at 00602520

void FUN_00602520(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  float in_stack_000000e0;
  
  while (param_2 < in_EAX) {
    iVar3 = (in_EAX + -1) / 2;
    iVar2 = iVar3 * 0xd8;
    fVar1 = *(float *)(iVar2 + 0xd4 + param_1);
    iVar2 = iVar2 + param_1;
    if (fVar1 == in_stack_000000e0) {
      if (param_5 <= *(uint *)(iVar2 + 8)) break;
    }
    else if (fVar1 <= in_stack_000000e0) break;
    FUN_00601a80();
    *(undefined4 *)(in_EAX * 0xd8 + param_1 + 0xd4) = *(undefined4 *)(iVar2 + 0xd4);
    in_EAX = iVar3;
  }
  FUN_00601a80();
  *(float *)(in_EAX * 0xd8 + param_1 + 0xd4) = in_stack_000000e0;
  return;
}

