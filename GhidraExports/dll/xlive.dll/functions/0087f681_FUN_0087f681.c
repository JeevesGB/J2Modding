// FUN_0087f681 at 0087f681

void __thiscall FUN_0087f681(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  FUN_0087f8bf(*param_2);
  if (puVar1[1] != 0) {
    *(undefined4 *)(param_1 + -0x10) = 1;
  }
  iVar2 = FUN_0093e5b3(*(undefined4 *)(param_1 + -0xc),&param_2);
  if (-1 < iVar2) {
    (**(code **)(param_2[2] + 4))(puVar1 + 2);
  }
  return;
}

