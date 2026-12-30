// FUN_006a1730 at 006a1730

void __thiscall FUN_006a1730(void *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int in_stack_00000014;
  
  iVar2 = *(int *)((int)this + 0x74);
  piVar1 = (int *)(*(int *)((int)this + 100) + in_stack_00000014 * 0x1c);
  iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 4) + 8);
  if (DAT_007a0e14 != iVar3) {
    piVar4 = *(int **)(*(int *)(*(int *)(*(int *)(iVar2 + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar4 + 0x15c))(piVar4,iVar3);
    DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 4) + 8);
  }
  if (*piVar1 != 0) {
    uVar7 = 0;
    while( true ) {
      iVar2 = *piVar1;
      iVar3 = *(int *)(iVar2 + 0x10);
      if ((iVar3 == 0) ||
         (iVar3 = *(int *)(iVar3 + 0x1c), iVar6 = FUN_005dcac0(),
         *(uint *)(iVar6 * 0x2c + 0x1c + *(int *)(iVar3 + 0x34)) <= uVar7)) break;
      FUN_005da770(iVar2,uVar7);
      piVar5 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      iVar2 = piVar1[5];
      piVar4 = (int *)(iVar2 + 0xc);
      *piVar4 = *piVar4 + 1;
      (**(code **)(*piVar5 + 0x14c))
                (piVar5,piVar1[1],piVar1[2],*(undefined4 *)(iVar2 + 4),piVar1[3]);
      *(int *)(piVar1[5] + 0xc) = *(int *)(piVar1[5] + 0xc) + -1;
      uVar7 = uVar7 + 1;
    }
  }
  return;
}

