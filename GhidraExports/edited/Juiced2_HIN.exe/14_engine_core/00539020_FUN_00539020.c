// FUN_00539020 at 00539020

undefined4 __thiscall FUN_00539020(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *unaff_EDI;
  
  iVar1 = param_2[1];
  if (iVar1 == -1) {
    return 6;
  }
  (**(code **)(*(int *)((int)this + 0xc) + 8))();
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x10) + *param_2 * 4) + 0x58))(iVar1)
  ;
  uVar3 = (**(code **)(*piVar2 + 0x2c))(0,0);
  *unaff_EDI = uVar3;
  (*(code *)**(undefined4 **)((int)this + 0xc))();
  return 0;
}

