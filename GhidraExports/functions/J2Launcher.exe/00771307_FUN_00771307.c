// FUN_00771307 at 00771307

int * FUN_00771307(int *param_1,int param_2)

{
  if ((*(byte *)(param_2 + 1) & 4) != 0) {
    return param_1;
  }
  return (int *)(*(int *)(param_2 + 8) + *param_1);
}

