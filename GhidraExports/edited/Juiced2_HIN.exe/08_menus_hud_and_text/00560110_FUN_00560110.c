// FUN_00560110 at 00560110

void FUN_00560110(int *param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  int *local_34;
  short *local_30;
  int local_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  
  piVar3 = param_1;
  iVar4 = *param_1;
  piVar1 = (int *)(iVar4 + 0xc);
  *piVar1 = *piVar1 + 1;
  iVar4 = *(int *)(iVar4 + 4);
  psVar6 = (short *)(iVar4 + 2);
  param_1[1] = (int)psVar6;
  param_1 = (int *)0x0;
  if (*psVar6 == 0x20) {
    psVar6 = (short *)(iVar4 + 4);
  }
  local_24 = *(undefined4 *)psVar6;
  local_20 = *(undefined4 *)(psVar6 + 2);
  local_1c = *(undefined4 *)(psVar6 + 4);
  local_18 = *(undefined4 *)(psVar6 + 6);
  local_14 = *(undefined4 *)(psVar6 + 8);
  local_10 = *(undefined4 *)(psVar6 + 10);
  local_c = 0;
  iVar4 = FUN_00570230((ushort *)&local_24);
  if (iVar4 == 0) {
    FUN_0055ffd0((int)piVar3);
    return;
  }
LAB_00560192:
  do {
    sVar2 = *psVar6;
    if (((((sVar2 == 0x45) && (psVar6[1] == 0x4e)) && (psVar6[2] == 0x44)) ||
        ((sVar2 == 0x20 &&
         ((((psVar6[1] == 0x45 && (psVar6[2] == 0x4e)) && (psVar6[3] == 0x44)) ||
          (((psVar6[1] == 0x65 && (psVar6[2] == 0x6e)) && (psVar6[3] == 100)))))))) ||
       (((psVar5 = psVar6, psVar7 = psVar6, sVar2 == 0x65 && (psVar6[1] == 0x6e)) &&
        (psVar6[2] == 100)))) {
      if (param_2 != 0) {
        *(int *)(param_2 + 0x1e8) = piVar3[3];
      }
      return;
    }
LAB_00560203:
    sVar2 = *psVar7;
    while (sVar2 == 0x22) {
      psVar7 = psVar7 + 1;
      sVar2 = *psVar7;
    }
    sVar2 = *psVar7;
    if (sVar2 != 0x23) {
      if (sVar2 == 0xd) {
        if (psVar7[1] == 10) {
          psVar7 = psVar7 + 2;
          goto LAB_00560287;
        }
        if ((psVar7[1] == 0xd) && (psVar7[2] == 10)) break;
      }
      if ((sVar2 == 0x5c) && (psVar7[1] == 0x6e)) {
        *psVar5 = 10;
        psVar5 = psVar5 + 1;
        psVar7 = psVar7 + 2;
      }
      else {
        *psVar5 = sVar2;
        psVar5 = psVar5 + 1;
        psVar7 = psVar7 + 1;
      }
      goto LAB_00560203;
    }
    psVar7 = psVar7 + 1;
    sVar2 = *psVar7;
    while ((sVar2 != 0xd && (psVar7[1] != 10))) {
      psVar7 = psVar7 + 1;
      sVar2 = *psVar7;
    }
    psVar6 = psVar7 + 2;
  } while( true );
  psVar7 = psVar7 + 3;
LAB_00560287:
  *psVar5 = 0;
  local_34 = param_1;
  local_30 = psVar6;
  FUN_0056d4e0(piVar3 + 2,local_2c,(int *)&local_34);
  param_1 = (int *)((int)param_1 + 1);
  psVar6 = psVar7;
  goto LAB_00560192;
}

