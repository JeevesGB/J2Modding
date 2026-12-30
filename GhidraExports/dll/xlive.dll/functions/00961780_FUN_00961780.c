// FUN_00961780 at 00961780

undefined4 FUN_00961780(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FUN_00961375(&local_10,&DAT_0045f488,param_1[1]);
  iVar4 = 0;
  if (0 < param_1[1]) {
    param_1 = (int *)0x0;
    do {
      pfVar2 = (float *)(*piVar1 + (int)param_1);
      FUN_00961375(&local_10,L"%f,%f,%f,%f,%f,%f,%d,",(double)*pfVar2,(double)pfVar2[1],
                   (double)pfVar2[2],(double)pfVar2[3],(double)pfVar2[4],(double)pfVar2[5],pfVar2[6]
                  );
      param_1 = (int *)((int)param_1 + 0x1c);
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[1]);
  }
  *param_2 = 0;
  uVar3 = FUN_0093ebe7();
  FUN_00937150();
  return uVar3;
}

