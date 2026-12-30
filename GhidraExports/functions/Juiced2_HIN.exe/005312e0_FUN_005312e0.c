// FUN_005312e0 at 005312e0

void __thiscall FUN_005312e0(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uStack_14;
  undefined1 auStack_c [8];
  
  *(int *)((int)this + 0x1a8) = param_2;
  if (*(int *)((int)this + 0x198) == 0) {
    *(int *)((int)this + 400) = param_1;
    FUN_00530f70((int)this);
    FUN_005311a0();
    FUN_00531500((int)this);
    FUN_005316d0((int)this);
    FUN_005314c0((int)this);
    (**(code **)(**(int **)((int)this + 0x18c) + 0x4c))();
    piVar2 = *(int **)((int)this + 0x1c8);
    uStack_14 = 1;
    if (piVar2 != *(int **)((int)this + 0x1cc)) {
      do {
        iVar1 = *piVar2;
        if (uStack_14 < *(uint *)((int)this + 8)) {
          iVar3 = (**(code **)(**(int **)((int)this + 0x18c) + 0x40))
                            (*(undefined4 *)(iVar1 + 0x1e8),auStack_c);
          if (iVar3 != 0) {
            iVar3 = FUN_00531850((int)this,iVar1);
            if (iVar3 != 3) {
              FUN_005372c0();
              if (iVar3 == 1) {
                iVar3 = (**(code **)(**(int **)((int)this + 0x18c) + 0x28))
                                  (*(undefined4 *)(iVar1 + 0x1e8));
              }
              else {
                iVar3 = (**(code **)(**(int **)((int)this + 0x18c) + 0x2c))
                                  (*(undefined4 *)(iVar1 + 0x1e8));
              }
              if (iVar3 == 0) {
                (**(code **)(**(int **)((int)this + 0x18c) + 0x128))
                          (*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1d0));
                FUN_00536c40(iVar1);
                (**(code **)(**(int **)((int)this + 0x18c) + 0x44))(*(undefined4 *)(iVar1 + 0x1e8));
                uStack_14 = uStack_14 + 1;
                goto LAB_0053144b;
              }
            }
            goto LAB_0053143f;
          }
          FUN_005374f0();
          (**(code **)(**(int **)((int)this + 0x18c) + 0x44))(*(undefined4 *)(iVar1 + 0x1e8));
          uStack_14 = uStack_14 + 1;
        }
        else {
LAB_0053143f:
          FUN_00536c40(iVar1);
        }
LAB_0053144b:
        piVar2 = piVar2 + 1;
      } while (piVar2 != *(int **)((int)this + 0x1cc));
    }
    (**(code **)(**(int **)((int)this + 0x18c) + 0x124))();
    (**(code **)(**(int **)((int)this + 0x194) + 0x14))(param_2);
    if (*(int **)**(int **)((int)this + 0x1c4) != (int *)**(int **)((int)this + 0x1c4)) {
      do {
        (**(code **)(*(int *)this + 0x2c))
                  (*(undefined4 *)(*(int *)**(undefined4 **)((int)this + 0x1c4) + 8));
      } while (*(int **)**(int **)((int)this + 0x1c4) != (int *)**(int **)((int)this + 0x1c4));
    }
  }
  return;
}

