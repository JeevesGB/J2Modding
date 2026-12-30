// FUN_004e9f20 at 004e9f20

void FUN_004e9f20(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar1 = *(int *)(*param_1 + 0x20c);
    iVar2 = *(int *)(*param_1 + 0x208);
    if (iVar2 != -1) {
      Ordinal_5251(iVar2);
    }
    FUN_005431b5(*param_1);
    *param_1 = iVar1;
  }
  return;
}

