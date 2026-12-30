// FUN_004d0e15 at 004d0e15

void __fastcall FUN_004d0e15(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = CAvatarUIBase::vftable;
  if (piVar1 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    param_1[1] = 0;
  }
  return;
}

