// FUN_0059de20 at 0059de20

void __fastcall FUN_0059de20(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(*(int *)((int)*(void **)(param_1 + 0x40) + 0x4c) + *(int *)(param_1 + 0x44) * 4);
  FUN_0059d8d0(*(void **)(param_1 + 0x40),iVar1,(float *)(param_1 + 0x30),*(float *)(param_1 + 0x48)
              );
  piVar2 = *(int **)(iVar1 + 0x2c);
  if (piVar2 != *(int **)(iVar1 + 0x30)) {
    do {
      FUN_0059d8d0(*(void **)(param_1 + 0x40),*piVar2,(float *)(param_1 + 0x30),
                   *(float *)(param_1 + 0x48));
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(iVar1 + 0x30));
  }
  return;
}

