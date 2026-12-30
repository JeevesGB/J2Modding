// FUN_0087f9b1 at 0087f9b1

int __thiscall FUN_0087f9b1(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar2 = 0;
  iVar3 = 0;
  if (*param_2 == 2) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = 1;
    if (*(int *)(param_1 + 0x1c) != -1) {
      iVar3 = *(int *)(param_1 + 0x1c) * 0x14 + *(int *)(param_1 + 0x14);
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  else if ((*param_2 == 3) &&
          (*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = 0, *(int *)(param_1 + 0x1c) != -1)) {
    iVar3 = *(int *)(param_1 + 0x1c) * 0x14 + *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(iVar3 + 0xc);
    iVar3 = *(int *)(iVar3 + 0x10);
  }
  iVar1 = 0;
  if ((iVar2 != 0) && (iVar3 != 0)) {
    local_8 = -1;
    local_c = -1;
    iVar1 = FUN_00939b63(*(undefined4 *)(param_1 + 4),iVar2,&local_8);
    if (-1 < iVar1) {
      iVar1 = FUN_00939b63(*(undefined4 *)(param_1 + 4),iVar3,&local_c);
      if (((-1 < iVar1) && (-1 < local_8)) && (-1 < local_c)) {
        iVar1 = FUN_00939b2b(*(undefined4 *)(param_1 + 4),local_8,local_8,local_c,1,0);
        if (-1 < iVar1) {
          param_2[1] = 1;
          *param_3 = 1;
        }
      }
    }
  }
  return iVar1;
}

