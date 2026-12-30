// FUN_00533640 at 00533640

void __thiscall FUN_00533640(void *this,int param_1)

{
  int *piVar1;
  
  FUN_004320d2();
  if (param_1 == 1) {
    piVar1 = *(int **)((int)this + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))(piVar1,0xffffd8f0);
    }
    (**(code **)(**(int **)((int)this + 0xc) + 0x24))(*(int **)((int)this + 0xc));
    *(undefined4 *)((int)this + 0x128) = 2;
    return;
  }
  if ((DAT_007a0b90 != 0) && (*(int *)((int)this + 0x128) == 2)) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(*(int **)((int)this + 0xc));
    piVar1 = *(int **)((int)this + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))(piVar1,*(undefined4 *)((int)this + 300));
    }
    *(undefined4 *)((int)this + 0x128) = 3;
  }
  return;
}

