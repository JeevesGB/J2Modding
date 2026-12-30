// FUN_004e1b5b at 004e1b5b

undefined4 __thiscall FUN_004e1b5b(int *param_1,void *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if (param_3 == iVar1) {
    FID_conflict__memcpy(param_2,param_1 + 2,8);
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}

