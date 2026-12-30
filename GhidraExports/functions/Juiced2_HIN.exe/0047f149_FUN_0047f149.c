// FUN_0047f149 at 0047f149

int * FUN_0047f149(int *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_10;
  int local_c;
  
  piVar2 = (int *)FUN_0042a57c(&local_10,param_3);
  if (*piVar2 == *param_1) {
    pbVar3 = param_3;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    puVar4 = (undefined4 *)FUN_00571ed0();
    local_10 = FUN_0056e300(pbVar3 + (1 - (int)(param_3 + 1)),0x10,0,0,puVar4);
    iVar5 = local_10 - (int)param_3;
    do {
      bVar1 = *param_3;
      param_3[iVar5] = bVar1;
      param_3 = param_3 + 1;
    } while (bVar1 != 0);
    local_c = param_4;
    if (param_4 != 0) {
      FUN_0056f0c0();
    }
    FUN_0047ffe7(param_1,&local_10);
    if (param_4 == 0) {
      return param_2;
    }
    FUN_0056f0d0();
  }
  else {
    *param_2 = *piVar2;
    *(undefined1 *)(param_2 + 1) = 0;
    if (param_4 == 0) {
      return param_2;
    }
  }
  FUN_0056f0d0();
  return param_2;
}

