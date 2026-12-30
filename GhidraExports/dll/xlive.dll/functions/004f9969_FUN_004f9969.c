// FUN_004f9969 at 004f9969

int * __thiscall FUN_004f9969(int *param_1,uint param_2)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  FUN_004f9017();
  piVar1 = param_1;
  if (0x23 < param_2) {
    if (param_2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_0056272f(param_2,1,unaff_retaddr);
    }
    *param_1 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      *(undefined1 *)((int)param_1 + 0x23) = 1;
    }
  }
  return piVar1;
}

