// FUN_0042a4d2 at 0042a4d2

int * FUN_0042a4d2(int *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  int local_c;
  int local_8;
  
  pbVar6 = param_3;
  piVar3 = (int *)FUN_0042a57c((int *)&param_3,param_3);
  if (*piVar3 == *param_1) {
    pbVar4 = pbVar6;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    puVar5 = (undefined4 *)FUN_00571ed0();
    local_c = FUN_0056e300(pbVar4 + (1 - (int)(pbVar6 + 1)),0x10,0,0,puVar5);
    iVar2 = param_4;
    iVar7 = local_c - (int)pbVar6;
    do {
      bVar1 = *pbVar6;
      pbVar6[iVar7] = bVar1;
      pbVar6 = pbVar6 + 1;
    } while (bVar1 != 0);
    local_8 = param_4;
    if (param_4 != 0) {
      FUN_0056f0c0();
    }
    FUN_0042b1db(param_1,&local_c);
    FUN_0042a200(&local_8);
  }
  else {
    *param_2 = *piVar3;
    *(undefined1 *)(param_2 + 1) = 0;
    iVar2 = param_4;
  }
  if (iVar2 != 0) {
    FUN_0056f0d0();
  }
  return param_2;
}

