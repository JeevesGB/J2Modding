// FUN_004f2ba2 at 004f2ba2

void __thiscall FUN_004f2ba2(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_004f295c(param_2,&local_8);
  if (-1 < iVar1) {
    *param_3 = ((param_2 & 0xfffff000) - (*(uint *)(*param_1 + local_8 * 8) & 0xfffff000) >> 0xc) +
               *(int *)(param_1[1] + local_8 * 4);
  }
  return;
}

