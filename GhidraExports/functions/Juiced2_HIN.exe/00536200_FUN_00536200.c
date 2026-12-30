// FUN_00536200 at 00536200

undefined4 __thiscall FUN_00536200(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  (**(code **)(*(int *)(iVar1 + 0xc) + 8))();
  uVar2 = (**(code **)(**(int **)(*(int *)(iVar1 + 0x10) + *param_1 * 4) + 0x58))(param_1[1]);
  (*(code *)**(undefined4 **)(iVar1 + 0xc))();
  return uVar2;
}

