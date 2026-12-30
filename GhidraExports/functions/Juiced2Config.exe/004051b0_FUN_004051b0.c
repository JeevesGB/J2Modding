// FUN_004051b0 at 004051b0

void __fastcall FUN_004051b0(void *param_1)

{
  undefined4 local_8 [2];
  
  FUN_00404c60(param_1,local_8,param_1,(int *)**(int **)((int)param_1 + 4),param_1,
               *(int **)((int)param_1 + 4));
  _free(*(void **)((int)param_1 + 4));
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  return;
}

