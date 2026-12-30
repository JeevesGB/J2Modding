// FUN_00536fb0 at 00536fb0

int * __fastcall FUN_00536fb0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_4;
  
  if (*(int *)(param_1 + 0x168) != 0) {
    iStack_4 = param_1;
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x14c) + 0x18))();
    iVar2 = (**(code **)(*piVar1 + 0x5c))(*(undefined4 *)(param_1 + 0x1e8));
    if (iVar2 == 0) {
      return &iStack_4;
    }
  }
  return *(int **)(param_1 + 0x16c);
}

