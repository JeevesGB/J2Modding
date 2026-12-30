// FUN_0041bced at 0041bced

undefined4 __fastcall FUN_0041bced(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 1;
  for (piVar2 = (int *)*param_2; piVar2 != (int *)param_2[1]; piVar2 = piVar2 + 1) {
    if (*(int *)(*(int *)(*(int *)(*piVar2 + 0xc) + 0x274) + 0x30) == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

