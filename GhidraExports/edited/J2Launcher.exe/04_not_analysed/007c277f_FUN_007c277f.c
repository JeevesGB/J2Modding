// FUN_007c277f at 007c277f

void FUN_007c277f(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)(param_1[2] + 100) + 0x30))(param_3);
  if ((*param_1 == 0x300) && (iVar2 == 0x46)) {
    iVar2 = 0x28;
  }
  if (-1 < iVar2) {
    if ((param_2 == 2) && (param_1[0x2f] != 0)) {
      FUN_007c131b(param_1[0x36],param_1[0x2f]);
    }
    piVar1 = param_1 + 0x16;
    *(undefined4 *)(*piVar1 + 0x1a0) = 1;
    *(undefined1 *)(*piVar1 + 0x1a4) = (undefined1)param_2;
    *(char *)(*piVar1 + 0x1a5) = (char)iVar2;
    if (*(int *)(*piVar1 + 0xfc) == 0) {
      (**(code **)(param_1[2] + 0x3c))(param_1);
    }
  }
  return;
}

