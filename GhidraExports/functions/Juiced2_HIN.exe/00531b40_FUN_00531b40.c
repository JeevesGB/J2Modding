// FUN_00531b40 at 00531b40

void __thiscall FUN_00531b40(void *this,int param_1)

{
  if (param_1 == 0) {
    (**(code **)(*(int *)this + 0x34))();
    return;
  }
  *(undefined4 *)((int)this + 0x198) = 1;
  if (*(int **)**(int **)((int)this + 0x1b4) != (int *)**(int **)((int)this + 0x1b4)) {
    do {
      FUN_00530e30((int)this);
    } while (*(int **)**(int **)((int)this + 0x1b4) != (int *)**(int **)((int)this + 0x1b4));
  }
  if (*(int **)**(int **)((int)this + 0x1bc) != (int *)**(int **)((int)this + 0x1bc)) {
    do {
      FUN_00530e30((int)this);
    } while (*(int **)**(int **)((int)this + 0x1bc) != (int *)**(int **)((int)this + 0x1bc));
  }
  if (*(int **)**(int **)((int)this + 0x1b8) != (int *)**(int **)((int)this + 0x1b8)) {
    do {
      FUN_00530e30((int)this);
    } while (*(int **)**(int **)((int)this + 0x1b8) != (int *)**(int **)((int)this + 0x1b8));
  }
  if (*(int **)**(int **)((int)this + 0x1c4) != (int *)**(int **)((int)this + 0x1c4)) {
    do {
      FUN_00530e30((int)this);
    } while (*(int **)**(int **)((int)this + 0x1c4) != (int *)**(int **)((int)this + 0x1c4));
  }
  return;
}

