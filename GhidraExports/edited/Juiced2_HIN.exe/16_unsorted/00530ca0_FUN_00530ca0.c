// FUN_00530ca0 at 00530ca0

void __thiscall FUN_00530ca0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  iVar2 = param_1;
  if (*(int *)(param_1 + 0x1e8) != 0) {
    if (*(int *)(param_1 + 0x178) == 1) {
      return;
    }
    iVar3 = (**(code **)(**(int **)((int)this + 0x18c) + 0x40))(*(int *)(param_1 + 0x1e8),&param_1);
    if (iVar3 == 0) {
      (**(code **)(**(int **)((int)this + 0x18c) + 0x30))(*(undefined4 *)(iVar2 + 0x1e8),0);
      (**(code **)(**(int **)((int)this + 0x18c) + 0x90))(*(undefined4 *)(iVar2 + 0x1e8));
    }
  }
  FUN_00536c40(iVar2);
  *(undefined4 *)(iVar2 + 0x174) = 0;
  *(undefined4 *)(iVar2 + 400) = 0;
  piVar1 = *(int **)((int)this + 0x1d8);
  uVar4 = (**(code **)(*piVar1 + 0x24))();
  lVar5 = __allmul((uint)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000,0);
  uVar4 = (**(code **)(*piVar1 + 0x28))();
  uVar4 = __aulldiv((uint)lVar5,(uint)((ulonglong)lVar5 >> 0x20),(uint)uVar4,
                    (uint)((ulonglong)uVar4 >> 0x20));
  *(int *)(iVar2 + 0x18c) = (int)uVar4;
  *(undefined4 *)(iVar2 + 0x1e8) = 0;
  if (*(int **)(iVar2 + 0x168) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + 0x168) + 0x6c))(iVar2 + 0x1a0);
    (**(code **)(**(int **)(iVar2 + 0x168) + 0x70))(iVar2 + 0x19c);
    (**(code **)(**(int **)(iVar2 + 0x168) + 0x68))();
    if ((*(byte *)(iVar2 + 0x1ec) & 0x10) == 0) {
      *(undefined4 *)(iVar2 + 0x198) = *(undefined4 *)(iVar2 + 0x194);
    }
  }
  return;
}

