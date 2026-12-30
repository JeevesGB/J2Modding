// FUN_00408d1d at 00408d1d

void __thiscall FUN_00408d1d(void *this,int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  undefined4 extraout_ECX;
  
  if (*(int *)(in_EAX + 100) != 0) {
    FUN_00408da3(this,param_1);
    if ((*(int *)(DAT_007a08e8 + 0x68) != 0) &&
       (FUN_004022c6(extraout_ECX,param_1), *(int *)(in_EAX + 100) != 0)) {
      (**(code **)(**(int **)(in_EAX + 100) + 0x18))(0x3f800000,0);
    }
    if (*(int *)(in_EAX + 0x50) == 0) {
      if (*(int *)(in_EAX + 0x54) == 0) {
        return;
      }
      iVar2 = *(int *)(*(int *)(in_EAX + 0x54) + 8);
    }
    else {
      iVar2 = *(int *)(*(int *)(in_EAX + 0x50) + 8);
    }
    if (iVar2 != 0) {
      piVar1 = *(int **)(iVar2 + 0x110);
      if (param_1 == 0) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xc4))();
        }
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))();
      }
    }
  }
  return;
}

