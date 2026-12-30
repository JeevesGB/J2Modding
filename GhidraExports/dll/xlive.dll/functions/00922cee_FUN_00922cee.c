// FUN_00922cee at 00922cee

bool __thiscall FUN_00922cee(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 < 5) {
    iVar1 = param_2 * 0x10;
    *param_3 = *(int *)(&DAT_004560a8 + iVar1) + param_1;
    param_3[1] = *(int *)(&DAT_004560ac + iVar1) + param_1;
    param_3[2] = *(int *)(&DAT_004560b0 + iVar1);
    param_3[3] = *(int *)(&DAT_004560b4 + iVar1);
  }
  return param_2 < 5;
}

