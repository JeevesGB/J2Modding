// FUN_0049749e at 0049749e

undefined8 __fastcall
FUN_0049749e(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 in_EAX;
  
  piVar2 = DAT_00ad57f4;
  iVar1 = *DAT_00ad57f4;
  *DAT_00ad57f4 = *DAT_00ad57f4 + 1;
  piVar2[iVar1 * 8 + 1] = param_4;
  piVar2[iVar1 * 8 + 2] = param_5;
  piVar2[iVar1 * 8 + 3] = param_3;
  piVar2[iVar1 * 8 + 4] = *(int *)(param_5 + *(int *)(param_5 + 0x3c) + 0x50);
  return CONCAT44(param_2,in_EAX);
}

