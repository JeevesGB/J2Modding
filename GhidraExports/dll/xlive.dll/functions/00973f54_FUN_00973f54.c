// FUN_00973f54 at 00973f54

void __fastcall FUN_00973f54(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x6c);
  if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x4c) != 0)) {
    (**(code **)(*piVar1 + 0x28))(piVar1,*(int *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}

