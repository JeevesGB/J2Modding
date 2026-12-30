// FUN_004a659f at 004a659f

void FUN_004a659f(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_004a8b2b();
  FUN_004b9dc0(0,param_2);
  iVar1 = FUN_004a99a3();
  *(undefined4 *)(iVar1 + 0x4a0) = 1;
  piVar2 = FUN_004a50c3(&param_2);
  *(undefined4 *)(*piVar2 + 0xc) = 0;
  if (param_2 != 0) {
    FUN_0056f0d0();
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  piVar2 = FUN_004a50c3(&param_2);
  *(undefined4 *)(*piVar2 + 8) = 0;
  if (param_2 != 0) {
    FUN_0056f0d0();
  }
  return;
}

