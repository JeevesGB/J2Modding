// FUN_00628e90 at 00628e90

void __thiscall FUN_00628e90(void *this,float param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0xac) != 0) {
    param_1 = 0.0;
  }
  *(float *)((int)this + 0xd8) = param_1;
  if (0.1 < param_1) {
    *(undefined4 *)((int)this + 0xd8) = 0x3dcccccd;
  }
  *(float *)((int)this + 0xd4) = *(float *)((int)this + 0xd8) + *(float *)((int)this + 0xd4);
  FUN_0062c1b0(*(float *)((int)this + 0xd8));
  piVar2 = *(int **)((int)this + 0x78);
  if (piVar2 != *(int **)((int)this + 0x7c)) {
    do {
      piVar1 = *(int **)*piVar2;
      if (piVar1 != (int *)((int *)*piVar2)[1]) {
        do {
          if ((int *)*piVar1 != (int *)0x0) {
            (**(code **)(*(int *)*piVar1 + 0x10))(*(undefined4 *)((int)this + 0xd8));
          }
          piVar1 = piVar1 + 1;
        } while (piVar1 != *(int **)(*piVar2 + 4));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)((int)this + 0x7c));
  }
  return;
}

