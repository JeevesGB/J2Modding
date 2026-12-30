// FUN_00559c1b at 00559c1b

int FUN_00559c1b(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  iVar2 = FUN_00543057(0x10000000,0xb258,&local_8);
  if (iVar2 < 0) {
    if (local_8 != 0) {
      FUN_005430c2(local_8);
    }
  }
  else {
    *(undefined4 *)(local_8 + 4) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(local_8 + 8) = 0xffffffff;
    piVar1 = *(int **)(param_1 + 0x1c);
    *piVar1 = local_8;
    piVar1[1] = (int)FUN_0055975e;
    piVar1[2] = (int)&LAB_0093f42c;
    piVar1[3] = (int)FUN_00549c6d;
    piVar1[4] = (int)FUN_0055977e;
    piVar1[5] = (int)FUN_0055987a;
    piVar1[6] = (int)FUN_00559c07;
    piVar1[7] = (int)FUN_00549c6d;
    piVar1[8] = (int)FUN_00559860;
    iVar2 = 0;
  }
  return iVar2;
}

