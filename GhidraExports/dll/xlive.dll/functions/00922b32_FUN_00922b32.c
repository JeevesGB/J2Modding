// FUN_00922b32 at 00922b32

void __fastcall FUN_00922b32(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_LAB_00456090;
  FUN_0091bf54();
  FUN_0092937d();
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  param_1[2] = 0;
  memset(param_1 + 3,0,0x3c);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x12] = 1;
  return;
}

