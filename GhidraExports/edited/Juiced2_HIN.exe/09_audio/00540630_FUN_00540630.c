// FUN_00540630 at 00540630

undefined4 __thiscall FUN_00540630(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(**(code **)(*(int *)(param_1 * 0x2c + *(int *)((int)this + 0xc0)) + 0x34))();
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(*(int *)(*(int *)((int)this + 0xc0) + param_1 * 0x2c) + 0x20))();
    (**(code **)(iVar1 + 0x30))(piVar2,0,0,uVar3);
  }
  return 0;
}

