// FUN_0091891a at 0091891a

int __thiscall FUN_0091891a(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  if (-1 < *piVar1) {
    iVar2 = FUN_00917b10();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_009184a9();
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((*(int *)(param_1 + 0xc) != 0) && (iVar2 = FUN_009115d5(*piVar1), iVar2 != 0)) {
      local_8 = 0;
      local_c = 0;
      local_10 = 0;
      local_14 = 0;
      FUN_009114ba(&local_8,&local_c,&local_10,&local_14,1);
      piVar1[1] = (int)(float)local_8;
      piVar1[2] = (int)(float)local_c;
      piVar1[3] = (int)(float)local_10;
      piVar1[4] = (int)(float)local_14;
      *(undefined4 *)(param_2 + 8) = 1;
      return 0;
    }
  }
  return -0x7fffbffb;
}

