// FUN_006020f0 at 006020f0

void FUN_006020f0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_stack_ffffff10;
  undefined4 in_stack_ffffff14;
  uint in_stack_ffffff18;
  
  iVar3 = param_2;
  do {
    iVar2 = iVar3 * 2 + 2;
    if (param_3 <= iVar2) {
      if (iVar2 == param_3) {
        iVar2 = iVar2 * 0xdc + -0xdc + param_1;
        iVar3 = iVar3 * 0xdc + param_1;
        FUN_00601a80();
        *(undefined4 *)(iVar3 + 0xd4) = *(undefined4 *)(iVar2 + 0xd4);
        *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar2 + 0xd8);
      }
      FUN_0060b860();
      FUN_00602430(param_1,param_2,in_stack_ffffff10,in_stack_ffffff14,in_stack_ffffff18);
      return;
    }
    uVar1 = *(uint *)(iVar2 * 0xdc + -0xd4 + param_1);
    iVar4 = iVar2 * 0xdc + param_1;
    if (*(uint *)(iVar4 + 8) == uVar1) {
      if (*(float *)(iVar4 + 0xd8) == *(float *)(iVar4 + -4)) {
        if (*(float *)(iVar4 + 0xd4) <= *(float *)(iVar4 + -8) &&
            *(float *)(iVar4 + -8) != *(float *)(iVar4 + 0xd4)) goto LAB_00602134;
      }
      else if (*(float *)(iVar4 + 0xd8) < *(float *)(iVar4 + -4)) {
LAB_00602134:
        iVar2 = iVar3 * 2 + 1;
      }
    }
    else if (*(uint *)(iVar4 + 8) < uVar1) goto LAB_00602134;
    iVar4 = iVar2 * 0xdc + param_1;
    iVar3 = iVar3 * 0xdc + param_1;
    FUN_00601a80();
    *(undefined4 *)(iVar3 + 0xd4) = *(undefined4 *)(iVar4 + 0xd4);
    *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar4 + 0xd8);
    iVar3 = iVar2;
  } while( true );
}

