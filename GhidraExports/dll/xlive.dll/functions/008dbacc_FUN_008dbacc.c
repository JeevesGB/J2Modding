// FUN_008dbacc at 008dbacc

undefined4 __thiscall FUN_008dbacc(int *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 < (uint)param_1[3]) && (param_3 != (undefined4 *)0x0)) {
    iVar1 = *param_1;
    *param_3 = *(undefined4 *)(iVar1 + param_2 * 8);
    param_3[1] = *(undefined4 *)(iVar1 + 4 + param_2 * 8);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

