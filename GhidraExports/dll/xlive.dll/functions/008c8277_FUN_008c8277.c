// FUN_008c8277 at 008c8277

void __fastcall FUN_008c8277(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  *param_1 = &PTR_FUN_0044df08;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    param_1[2] = 0;
  }
  return;
}

