// FUN_0094cc9f at 0094cc9f

undefined4 FUN_0094cc9f(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = 0;
  iVar1 = (**(code **)*DAT_00ab7c40)(DAT_00ab7c40,&DAT_0045b580,&local_8);
  if (-1 < iVar1) {
    (**(code **)(*local_8 + 0x18))(local_8,param_1,&local_c);
    (**(code **)(*local_8 + 8))(local_8);
  }
  return local_c;
}

