// FUN_0092150a at 0092150a

int FUN_0092150a(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [2];
  int local_34;
  int local_30;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_40 = 0;
  local_44 = 0x3c;
  memset(local_3c,0,0x34);
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    local_34 = param_3;
    local_3c[0] = param_1;
    local_30 = param_2;
    iVar2 = FUN_00920ed9(&local_44,&local_8,1);
    piVar1 = local_8;
    if (-1 < iVar2) {
      if (DAT_00ab60b8 != (int *)0x0) {
        (**(code **)(*DAT_00ab60b8 + 4))();
      }
      DAT_00ab60b8 = local_8;
      piVar1 = (int *)0x0;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return iVar2;
}

