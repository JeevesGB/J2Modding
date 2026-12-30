// FUN_004f9037 at 004f9037

int * __thiscall FUN_004f9037(int *param_1,uint param_2)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  FUN_004f8fe1();
  piVar1 = param_1;
  if (0x13 < param_2) {
    if (param_2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_0056272f(param_2,1,unaff_retaddr);
    }
    *param_1 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      *(undefined1 *)((int)param_1 + 0x13) = 1;
    }
  }
  return piVar1;
}

