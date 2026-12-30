// FUN_0087f642 at 0087f642

void __thiscall FUN_0087f642(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *param_2 = *(undefined4 *)(param_1 + -8);
  param_2[1] = *(undefined4 *)(param_1 + -0x10);
  iVar2 = FUN_0093e5b3(*(undefined4 *)(param_1 + -0xc),&param_2);
  if (-1 < iVar2) {
    (**(code **)param_2[2])(puVar1 + 2,param_3 + -8);
  }
  return;
}

