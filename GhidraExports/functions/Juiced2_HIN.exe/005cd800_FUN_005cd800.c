// FUN_005cd800 at 005cd800

int * FUN_005cd800(int *param_1,int *param_2,int param_3)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int local_8;
  int local_4;
  
  iVar2 = FUN_005cf450(&param_2);
  if (iVar2 == *param_1) {
    pcVar3 = in_EAX;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    puVar4 = (undefined4 *)FUN_00571ed0();
    local_8 = FUN_0056e300(pcVar3 + (1 - (int)(in_EAX + 1)),0x10,0,0,puVar4);
    iVar2 = param_3;
    iVar6 = local_8 - (int)in_EAX;
    do {
      cVar1 = *in_EAX;
      in_EAX[iVar6] = cVar1;
      in_EAX = in_EAX + 1;
    } while (cVar1 != '\0');
    local_4 = param_3;
    if (param_3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
    }
    FUN_005cf630(param_1,param_2,&local_8);
    FUN_005f22f0();
    if (iVar2 == 0) {
      return param_2;
    }
    piVar7 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
  }
  else {
    *param_2 = iVar2;
    *(undefined1 *)(param_2 + 1) = 0;
    if (param_3 == 0) {
      return param_2;
    }
    piVar7 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
  }
  uVar5 = InterlockedDecrement(piVar7 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_2;
}

