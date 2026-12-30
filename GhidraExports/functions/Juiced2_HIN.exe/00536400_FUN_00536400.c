// FUN_00536400 at 00536400

undefined4 __thiscall FUN_00536400(void *this,int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    InterlockedIncrement(param_1 + 1);
  }
  uVar1 = FUN_0053ae90(*(int *)((int)this + 0xc),piVar3);
  if (param_1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(param_1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return uVar1;
}

