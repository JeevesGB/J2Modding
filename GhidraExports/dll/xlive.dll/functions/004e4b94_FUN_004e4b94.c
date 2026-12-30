// FUN_004e4b94 at 004e4b94

void FUN_004e4b94(int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int *unaff_EBX;
  int iVar2;
  
  iVar2 = param_1 * param_2 * 0x18;
  iVar1 = FUN_004e4b61(param_2,param_3);
  iVar1 = iVar1 * param_1 * 0x82;
  if (unaff_EBX != (int *)0x0) {
    *unaff_EBX = param_1 * 0x60;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar2;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar1;
  }
  *param_6 = iVar1 + iVar2 + param_1 * 0x60;
  return;
}

