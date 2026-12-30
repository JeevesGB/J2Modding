// FUN_00513dce at 00513dce

int FUN_00513dce(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  FUN_00408cd6();
  FUN_00551910(param_1);
  FUN_0044acb6();
  FUN_00499328();
  iVar3 = 0;
  iVar1 = FUN_0056a1a0("Menu",0);
  if (0 < (int)(*(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) & 0xfffffffcU)) {
    do {
      iVar2 = FUN_00553e50(iVar1);
      if (*(float *)(iVar2 + 0x10c) != -1.0) {
        fVar4 = (float)param_2;
        iVar2 = FUN_00553e50(iVar1);
        *(float *)(iVar2 + 0x10c) = fVar4;
        param_2 = param_2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) >> 2);
  }
  FUN_00499328();
  return param_2;
}

