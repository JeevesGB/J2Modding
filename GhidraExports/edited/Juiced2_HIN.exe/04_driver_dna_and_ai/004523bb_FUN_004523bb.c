// FUN_004523bb at 004523bb

undefined4 __thiscall FUN_004523bb(void *this,void *param_1)

{
  int *piVar1;
  int local_2c;
  int local_28 [4];
  int local_18 [5];
  
  FUN_0044eaee(*(int **)(DAT_007a08e8 + 0x5c));
  local_18[1] = 0;
  local_18[0] = 0;
  local_18[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  local_28[2] = 0;
  FUN_004521c7(param_1,"1",local_18);
  if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
    FUN_004521c7(param_1,"2",local_28);
  }
  FUN_0056b720((int)param_1);
  FUN_004522b2(param_1,"1",local_18);
  if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
    FUN_004522b2(param_1,"2",local_28);
    if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
      FUN_0044eaee(*(int **)(DAT_007a08e8 + 0x60));
      if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
        FUN_0044eaee(*(int **)(DAT_007a08e8 + 0x60));
        goto LAB_004524df;
      }
    }
  }
  if (((*(int *)((int)this + 0x18) == 0) && ('\x01' < *(char *)(DAT_007992a8 + 0x20))) &&
     (*(int *)(DAT_007992a8 + 0x1c) == 0)) {
    piVar1 = (int *)FUN_0044e440();
    (**(code **)(*piVar1 + 4))(&local_2c,0xd,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_2c != 0) {
      FUN_0056f0d0();
    }
  }
  else {
    FUN_0056a230("TACTICS",0);
  }
LAB_004524df:
  if (*(int *)((int)this + 0x1c) == 0) {
    piVar1 = (int *)FUN_0044e440();
    (**(code **)(*piVar1 + 4))(&local_2c,0x10,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_2c != 0) {
      FUN_0056f0d0();
    }
  }
  if (*(int *)((int)this + 0x20) == 0) {
    piVar1 = (int *)FUN_0044e440();
    (**(code **)(*piVar1 + 4))(&local_2c,2,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_2c != 0) {
      FUN_0056f0d0();
    }
  }
  if (local_28[0] != 0) {
    FUN_0056e3b0(local_28[0]);
  }
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

