// FUN_0094b157 at 0094b157

bool __thiscall FUN_0094b157(int *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_00936e15(8);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    *(int *)(puVar1 + 2) = *param_1;
    *param_1 = (int)puVar1;
  }
  else {
    FUN_0093d4c8();
  }
  return puVar1 != (undefined2 *)0x0;
}

