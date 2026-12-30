// FUN_008b5473 at 008b5473

undefined4 __thiscall FUN_008b5473(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_2;
  if (((iVar1 < 0) || (*(int *)(param_1 + 0xc) <= iVar1)) || (param_2[1] != 0)) {
    *param_3 = 0;
    uVar2 = 0x80070057;
  }
  else {
    param_2[3] = *(int *)(iVar1 * 0xc + *(int *)(param_1 + 8));
    uVar2 = 0;
    *param_3 = 1;
  }
  return uVar2;
}

