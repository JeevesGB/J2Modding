// FUN_004e1c38 at 004e1c38

bool __thiscall FUN_004e1c38(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if ((int)param_3 <= iVar1) {
    FID_conflict__memcpy(param_1 + 1,param_2,param_3);
  }
  return (int)param_3 <= iVar1;
}

