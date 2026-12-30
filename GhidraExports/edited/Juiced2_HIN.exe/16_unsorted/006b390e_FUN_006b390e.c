// FUN_006b390e at 006b390e

int __cdecl FUN_006b390e(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (param_1[2] == 1) {
    return -1;
  }
  if ((*param_1 < 2) && (*(uint *)param_1[3] <= param_2)) {
    iVar1 = -(uint)(*(uint *)param_1[3] < param_2);
  }
  return iVar1;
}

