// FUN_00594430 at 00594430

undefined4 __thiscall FUN_00594430(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(int *)((int)this + param_1 * 4 + 0x28) == -1) &&
     (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2 != 0)) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x18) + uVar3 * 4);
      iVar2 = (**(code **)(*piVar1 + 0x3c))();
      if (((iVar2 != 0) && (*(uint *)((int)this + 0x2c) != uVar3)) &&
         (*(uint *)((int)this + 0x28) != uVar3)) {
        piVar1[3] = uVar3;
        *(uint *)((int)this + param_1 * 4 + 0x28) = uVar3;
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2));
  }
  return 0;
}

