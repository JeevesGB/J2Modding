// FUN_004c26a6 at 004c26a6

int FUN_004c26a6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_007a9548;
  if ((DAT_007a9548 != 0) &&
     (piVar2 = FUN_00581f20(DAT_007a9548,param_1,param_2), piVar2 != *(int **)(iVar1 + 0x5ec))) {
    return piVar2[0xb];
  }
  return 0;
}

