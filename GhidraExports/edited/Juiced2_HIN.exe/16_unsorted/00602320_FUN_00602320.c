// FUN_00602320 at 00602320

void FUN_00602320(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_stack_ffffff14;
  undefined4 in_stack_ffffff18;
  uint in_stack_ffffff1c;
  
  iVar3 = param_2;
  do {
    iVar5 = iVar3 * 2 + 2;
    if (param_3 <= iVar5) {
      if (iVar5 == param_3) {
        FUN_00601a80();
        *(undefined4 *)(iVar3 * 0xd8 + param_1 + 0xd4) =
             *(undefined4 *)(iVar5 * 0xd8 + param_1 + -4);
      }
      FUN_0060b860();
      FUN_00602520(param_1,param_2,in_stack_ffffff14,in_stack_ffffff18,in_stack_ffffff1c);
      return;
    }
    iVar4 = iVar5 * 0xd8;
    fVar1 = *(float *)(iVar4 + 0xd4 + param_1);
    fVar2 = *(float *)(iVar4 + -4 + param_1);
    if (fVar1 == fVar2) {
      if (*(uint *)(iVar4 + param_1 + 8) < *(uint *)(iVar4 + param_1 + -0xd0)) goto LAB_0060237a;
    }
    else if (fVar2 < fVar1) {
LAB_0060237a:
      iVar5 = iVar3 * 2 + 1;
    }
    FUN_00601a80();
    *(undefined4 *)(iVar3 * 0xd8 + param_1 + 0xd4) = *(undefined4 *)(iVar5 * 0xd8 + param_1 + 0xd4);
    iVar3 = iVar5;
  } while( true );
}

