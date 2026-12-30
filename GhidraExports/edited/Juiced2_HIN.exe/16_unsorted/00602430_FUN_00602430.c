// FUN_00602430 at 00602430

void FUN_00602430(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  float in_stack_000000e0;
  float in_stack_000000e4;
  
  while (param_2 < in_EAX) {
    iVar1 = (in_EAX + -1) / 2;
    iVar3 = iVar1 * 0xdc + param_1;
    if (*(uint *)(iVar3 + 8) == param_5) {
      if (*(float *)(iVar3 + 0xd8) == in_stack_000000e4) {
        if (in_stack_000000e0 < *(float *)(iVar3 + 0xd4) ||
            in_stack_000000e0 == *(float *)(iVar3 + 0xd4)) break;
      }
      else if (in_stack_000000e4 <= *(float *)(iVar3 + 0xd8)) break;
    }
    else if (param_5 <= *(uint *)(iVar3 + 8)) break;
    iVar2 = in_EAX * 0xdc + param_1;
    FUN_00601a80();
    *(undefined4 *)(iVar2 + 0xd4) = *(undefined4 *)(iVar3 + 0xd4);
    *(undefined4 *)(iVar2 + 0xd8) = *(undefined4 *)(iVar3 + 0xd8);
    in_EAX = iVar1;
  }
  iVar3 = in_EAX * 0xdc + param_1;
  FUN_00601a80();
  *(float *)(iVar3 + 0xd4) = in_stack_000000e0;
  *(float *)(iVar3 + 0xd8) = in_stack_000000e4;
  return;
}

