// FUN_0098fa4e at 0098fa4e

undefined4 __thiscall FUN_0098fa4e(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  if ((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) {
    uVar1 = 0x80070057;
  }
  else {
    if (((((*(uint *)(param_1 + 0x58) & 0x410) == 0) || (*(int *)(param_1 + 0x7c) != 2)) &&
        ((*(uint *)(param_1 + 0x58) & 8) != 0)) && (*(int *)(param_1 + 0x7c) != 4)) {
      iVar2 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x70);
      iVar3 = *(int *)(param_1 + 0x68) - *(int *)(param_1 + 0x6c);
    }
    else {
      iVar2 = 0;
      iVar3 = 0;
    }
    *param_2 = iVar2;
    *param_3 = iVar3;
  }
  return uVar1;
}

