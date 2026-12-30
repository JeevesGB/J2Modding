// FUN_009502cc at 009502cc

undefined4 __thiscall FUN_009502cc(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  if (*piVar1 == 1) {
    local_8 = param_1;
    puVar2 = (undefined4 *)FUN_0055efa6();
    local_8 = puVar2;
    param_2 = FUN_0055efa6();
    param_1[0x52] = param_2;
    param_1[0x51] = puVar2;
    FUN_0094c1b1(&local_8,&param_2);
    param_2 = FUN_0094fbd5(local_8,param_2,1,1);
    if (param_1[0x32] == 0) {
      FUN_00949209(*param_1);
      FUN_0094a43a(*param_1,1,100);
      FUN_0094fcbd(param_2,(uint)piVar1[1] >> 6 & 1);
    }
  }
  return 0;
}

