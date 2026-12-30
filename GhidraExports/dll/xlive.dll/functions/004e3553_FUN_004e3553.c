// FUN_004e3553 at 004e3553

undefined4 __thiscall
FUN_004e3553(int param_1,ushort *param_2,int param_3,int *param_4,uint *param_5)

{
  int iVar1;
  
  if (param_3 == 0) {
    *param_5 = (uint)param_2[1];
    iVar1 = *(int *)(param_2 + 4);
  }
  else {
    *param_5 = (uint)*param_2;
    iVar1 = *(int *)(param_2 + 2);
  }
  *param_4 = iVar1 + *(int *)(param_1 + 0x34);
  return 0;
}

