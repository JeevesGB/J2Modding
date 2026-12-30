// FUN_00408da3 at 00408da3

void __thiscall FUN_00408da3(void *this,int param_1)

{
  int *piVar1;
  int unaff_ESI;
  
  if (*(int *)(DAT_007a08e8 + 0x6c) != 0) {
    FUN_0040392a(this,param_1);
  }
  if ((*(int *)(DAT_007a08e8 + 0x78) != 0) &&
     (piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x78) + 0x28), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x30))(param_1);
  }
  if (*(int *)(unaff_ESI + 100) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 100) + 0x18))(0x3f800000,0);
  }
  return;
}

