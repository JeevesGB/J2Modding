// FUN_0064a270 at 0064a270

int * __thiscall FUN_0064a270(void *this,int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int extraout_EAX;
  int *piVar3;
  uint uVar4;
  int *in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  FUN_0064a5d0(&param_2);
  iVar1 = *(int *)((int)this + 8);
  *param_1 = 0;
  if (extraout_EAX == iVar1) {
    FUN_0063f4a0(&stack0x00000018,(int)in_stack_00000018);
    if (in_stack_00000018 != (int *)0x0) {
      piVar3 = FUN_0064a450((int *)((int)this + 8),&param_2);
      if (in_stack_00000018 != (int *)*piVar3) {
        InterlockedIncrement(in_stack_00000018 + 1);
        piVar2 = (int *)*piVar3;
        *piVar3 = (int)in_stack_00000018;
        if (piVar2 != (int *)0x0) {
          uVar4 = InterlockedDecrement(piVar2 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      if (in_stack_00000018 != (int *)*param_1) {
        InterlockedIncrement(in_stack_00000018 + 1);
        piVar3 = (int *)*param_1;
        *param_1 = (int)in_stack_00000018;
        if (piVar3 != (int *)0x0) {
          uVar4 = InterlockedDecrement(piVar3 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      (**(code **)(*in_stack_00000018 + 0x28))(in_stack_0000001c);
      uVar4 = InterlockedDecrement(in_stack_00000018 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*in_stack_00000018 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  else {
    FUN_004320d2();
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  if (param_2 != 0) {
    FUN_0056e3b0(param_2);
  }
  return param_1;
}

