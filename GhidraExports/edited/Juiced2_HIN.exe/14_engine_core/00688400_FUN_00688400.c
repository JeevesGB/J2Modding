// FUN_00688400 at 00688400

void FUN_00688400(int param_1)

{
  int *piVar1;
  int iVar2;
  float *in_EAX;
  float *pfVar3;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar2 = param_1;
  local_4 = in_EAX[2];
  local_c = *in_EAX;
  local_8 = in_EAX[1];
  piVar1 = (int *)(param_1 + 0x20);
  FUN_006211e0(local_4,&local_10,&param_1);
  param_1 = *(int *)(*piVar1 + (*(int *)(iVar2 + 0x24) * param_1 + local_10) * 4);
  pfVar3 = FUN_006880a0(iVar2,in_EAX);
  FUN_00683f00(pfVar3);
  return;
}

