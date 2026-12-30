// FUN_00403704 at 00403704

bool FUN_00403704(void *param_1,int *param_2,undefined4 param_3)

{
  int *in_EAX;
  int *piVar1;
  bool bVar2;
  int local_18 [5];
  
  local_18[1] = 0;
  local_18[0] = 0;
  local_18[2] = 0;
  if (*in_EAX == 0) {
    bVar2 = false;
  }
  else {
    piVar1 = (int *)FUN_005c0700(param_1,local_18,param_2,param_3);
    bVar2 = *piVar1 != 0;
    if (param_2 != (int *)0x0) {
      FUN_0056f0d0();
    }
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  return bVar2;
}

