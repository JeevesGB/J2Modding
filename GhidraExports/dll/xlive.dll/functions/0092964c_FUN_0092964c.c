// FUN_0092964c at 0092964c

int FUN_0092964c(int *param_1,char *param_2,undefined4 param_3,int param_4,int *param_5,
                code *param_6)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *local_8;
  
  local_8 = (int *)0x0;
  pcVar2 = param_2;
  if (param_4 == 0) {
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar5 = "vs_2_0";
  }
  else {
    iVar3 = FUN_009292ac(param_2);
    *param_5 = iVar3;
    if (iVar3 != 0) {
      return 0;
    }
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar5 = "ps_2_0";
  }
  iVar3 = (*param_6)(param_2,(int)pcVar2 - (int)(param_2 + 1),0,0,param_3,pcVar5,0,&local_8,0,0);
  if (-1 < iVar3) {
    iVar3 = *param_1;
    uVar4 = (**(code **)(*local_8 + 0xc))(local_8,param_5);
    if (param_4 == 0) {
      iVar3 = (**(code **)(iVar3 + 0x58))();
    }
    else {
      iVar3 = (**(code **)(iVar3 + 0x5c))(param_1,uVar4);
      if (-1 < iVar3) {
        FUN_00929274(*param_5,param_2);
      }
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar3;
}

