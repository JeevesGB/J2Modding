// FUN_004764f3 at 004764f3

void __fastcall FUN_004764f3(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 8))(&local_c,4,1);
  uVar2 = FUN_005d43e0("baseTexture");
  FUN_005d3cb0(*(void **)(param_1 + 0x10),uVar2,piVar1);
  if (local_8 != 0) {
    FUN_0056f0d0();
    local_8 = 0;
  }
  FUN_0040c61c(&local_c);
  return;
}

