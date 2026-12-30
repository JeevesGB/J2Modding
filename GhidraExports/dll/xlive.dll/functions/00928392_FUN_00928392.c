// FUN_00928392 at 00928392

int FUN_00928392(void)

{
  int *piVar1;
  int iVar2;
  int *in_stack_00000010;
  undefined4 *in_stack_00000014;
  
  *in_stack_00000010 = 0;
  *in_stack_00000014 = 0;
  iVar2 = (**(code **)(*DAT_00ab60c4 + 0x48))(DAT_00ab60c4,0,in_stack_00000010);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*DAT_00ab60c8 + 0x48))(DAT_00ab60c8,0,in_stack_00000014);
    if (iVar2 < 0) {
      piVar1 = (int *)*in_stack_00000010;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *in_stack_00000010 = 0;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}

