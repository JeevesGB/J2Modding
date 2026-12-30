// FUN_00540510 at 00540510

undefined4 __thiscall FUN_00540510(void *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int *piVar4;
  ulonglong uVar5;
  
  piVar4 = (int *)(param_1 * 0x2c + *(int *)((int)this + 0xc0));
  piVar1 = (int *)(**(code **)(*piVar4 + 0x34))();
  if (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    uVar2 = (**(code **)(*piVar4 + 0x10))();
    iVar3 = (**(code **)(iVar3 + 0x34))(piVar1,uVar2);
    if (iVar3 == -0x7787ff6a) {
      FUN_0053fd50();
      iVar3 = *piVar1;
      uVar2 = (**(code **)(*piVar4 + 0x10))();
      (**(code **)(iVar3 + 0x34))(piVar1,uVar2);
    }
    iVar3 = *piVar1;
    (**(code **)(*piVar4 + 0x18))();
    uVar5 = FUN_006bc460(extraout_ECX,extraout_EDX);
    (**(code **)(iVar3 + 0x3c))(piVar1,(int)uVar5);
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xc0))();
    if (iVar3 != 3) {
      iVar3 = *piVar1;
      uVar2 = (**(code **)(*piVar4 + 8))();
      (**(code **)(iVar3 + 0x40))(piVar1,uVar2);
    }
    iVar3 = *piVar1;
    uVar2 = (**(code **)*piVar4)();
    (**(code **)(iVar3 + 0x44))(piVar1,uVar2);
    iVar3 = *piVar1;
    uVar2 = (**(code **)(*piVar4 + 0x20))();
    iVar3 = (**(code **)(iVar3 + 0x30))(piVar1,0,0,uVar2);
    if (iVar3 == -0x7787ff6a) {
      FUN_0053fd50();
      iVar3 = *piVar1;
      uVar2 = (**(code **)(*piVar4 + 0x20))();
      (**(code **)(iVar3 + 0x30))(piVar1,0,0,uVar2);
    }
  }
  return 0;
}

