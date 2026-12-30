// FUN_00422c49 at 00422c49

undefined4 __thiscall FUN_00422c49(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_c [2];
  
  local_c[0] = 1;
  (**(code **)(*(int *)*param_1 + 0x20))(local_c,2);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x2c,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x30,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x34,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x44,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x38,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x3c,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x40,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0xc,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x10,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x18,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x80,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0xb8,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0x94,4);
  (**(code **)(*(int *)*param_1 + 0x20))((int)this + 0xb4,4);
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0x34)) {
    do {
      FUN_0046b632(*(undefined4 **)(*(int *)((int)this + 0x48) + iVar2 * 4),param_1);
      FUN_004f38e5(param_1,*(int **)(iVar2 * 4 + *(int *)((int)this + 0x58)),1);
      (**(code **)(*(int *)*param_1 + 0x20))(*(int *)((int)this + 0x68) + iVar2 * 4,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)((int)this + 0x34));
  }
  iVar2 = 0;
  do {
    FUN_0041bb70();
    iVar2 = iVar2 + 0x2dfc;
  } while (iVar2 < 0x89f40);
  piVar1 = (int *)FUN_00428a3f();
  FUN_00428b34(piVar1);
  return 1;
}

