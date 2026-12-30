// FUN_0086891f at 0086891f

void __fastcall FUN_0086891f(int param_1)

{
  undefined4 uVar1;
  
  FUN_00868898();
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = FUN_0086886f(*(undefined4 *)(param_1 + 0xc));
    **(undefined4 **)(param_1 + 8) = uVar1;
    if (**(int **)(param_1 + 8) != 0) {
      memcpy((void *)**(int **)(param_1 + 8),*(void **)(param_1 + 4),*(size_t *)(param_1 + 0xc));
    }
  }
  return;
}

