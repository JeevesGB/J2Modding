// FUN_00539150 at 00539150

undefined4 __thiscall FUN_00539150(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  (**(code **)(*(int *)((int)this + 0xc) + 8))();
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x10) + param_1 * 4) + 0x58))
                            (param_2);
  (*(code *)**(undefined4 **)((int)this + 0xc))();
  iVar2 = (**(code **)(*piVar1 + 0x38))();
  if (iVar2 != 0) {
    return 4;
  }
  uVar3 = (**(code **)(*piVar1 + 0xc4))(param_2);
  return uVar3;
}

