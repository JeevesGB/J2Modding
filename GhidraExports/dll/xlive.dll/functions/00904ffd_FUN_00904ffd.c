// FUN_00904ffd at 00904ffd

int * __thiscall FUN_00904ffd(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  bVar4 = false;
  if (((param_2[0x20] == 0) || ((param_2[10] & 0x4000000U) != 0)) &&
     ((param_2[10] & 0x10000000U) == 0)) {
    iVar1 = *param_2;
    piVar2 = (int *)param_2[1];
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
    puVar3 = *(undefined4 **)(param_1 + 0xb38);
    *param_2 = param_1 + 0xb34;
    param_2[1] = (int)puVar3;
    *puVar3 = param_2;
    *(int **)(param_1 + 0xb38) = param_2;
    if ((param_3 == -0x7ff8d8ba) && (*(byte *)(param_2 + 0x28) < 4)) {
      param_3 = -0x7ff8d8b3;
    }
    param_2[0x15] = param_3;
    if ((*(byte *)(param_2 + 0x28) < 4) && ((param_2[10] & 0x6000U) == 0)) {
      bVar4 = true;
    }
    FUN_008f1bef(0xffffffff,0x6000);
    *(undefined1 *)(param_2 + 0x28) = 0;
    FUN_008fe5bc(param_2 + 0x23,0xffffffff);
    FUN_0090648d(param_1);
    FUN_008f1bef(0xffe7ffff,0);
    FUN_008f30c1(0x43b,1);
    FUN_008f4b22(param_2,0);
    if (bVar4) {
      FUN_008f1bef(0xffffffff,0x20000);
    }
  }
  else {
    FUN_008f506c(param_2,1,0);
    param_2 = (int *)0x0;
  }
  return param_2;
}

