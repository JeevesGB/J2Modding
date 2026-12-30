// FUN_004983e7 at 004983e7

void FUN_004983e7(undefined4 param_1,int param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2;
  if (param_2 != 0) {
    FUN_0056f0c0();
  }
  piVar1 = FUN_00498198(iVar2);
  piVar1[1] = (int)((float)piVar1[1] + param_3);
  if (param_2 != 0) {
    FUN_0056f0d0();
  }
  return;
}

