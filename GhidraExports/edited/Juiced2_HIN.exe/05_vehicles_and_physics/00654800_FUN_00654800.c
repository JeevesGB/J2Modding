// FUN_00654800 at 00654800

void __thiscall FUN_00654800(void *this,int param_1,float param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 local_7c [30];
  int *local_4;
  
  FUN_00653390(this,param_2);
  local_4 = (int *)0x0;
  if (*param_3 != 0) {
    InterlockedIncrement((LONG *)(*param_3 + 4));
    local_4 = (int *)*param_3;
  }
  FUN_0066d320(local_7c);
  piVar1 = local_4;
  if (local_4 != (int *)0x0) {
    uVar2 = InterlockedDecrement(local_4 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}

