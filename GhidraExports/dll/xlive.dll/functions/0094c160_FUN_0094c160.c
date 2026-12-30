// FUN_0094c160 at 0094c160

undefined4 __thiscall FUN_0094c160(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (**(int **)(param_2 + 0x10) == 1) {
    *(undefined4 *)(param_2 + 8) = 1;
    iVar1 = FUN_0093eb98(*param_1);
    iVar2 = FUN_0094908f();
    if (iVar2 == iVar1) {
      FUN_0094a4af(*param_1,1);
      FUN_00949095();
    }
  }
  return 0;
}

