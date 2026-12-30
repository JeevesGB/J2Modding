// FUN_008800b0 at 008800b0

int __thiscall
FUN_008800b0(int param_1,int param_2,int param_3,short *param_4,int param_5,uint param_6,int param_7
            ,int param_8,undefined4 param_9)

{
  int *piVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = (int *)(param_1 + 0x44);
  iVar5 = 0;
  if (*piVar1 != 0) {
    FUN_00981245(*piVar1);
    *piVar1 = 0;
  }
  if ((param_4 == (short *)0x0) || (*param_4 == 0)) {
    uVar4 = 0;
  }
  else {
    param_3 = param_3 + 2;
    uVar4 = 8;
  }
  if ((param_5 != 0) && (param_6 != 0)) {
    uVar4 = uVar4 | 4;
    param_3 = param_3 + 3;
  }
  if ((param_7 != 0) && (param_8 != 0)) {
    uVar4 = uVar4 | 0x800;
    param_3 = param_3 + 2;
  }
  if (param_2 == 1) {
    uVar4 = uVar4 | 0x1000;
  }
  if (param_3 != 0) {
    iVar5 = FUN_00980f39(param_2,param_3,0,0,uVar4,param_9,piVar1);
  }
  if ((((param_4 != (short *)0x0) && (*param_4 != 0)) && (*piVar1 != 0)) && (iVar5 == 0)) {
    psVar3 = param_4;
    do {
      sVar2 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar2 != 0);
    iVar5 = FUN_00981f9d(*piVar1,0x6c4,((int)psVar3 - (int)(param_4 + 1) >> 1) * 2 + 2,param_4,0);
    if (iVar5 == 0) {
      param_4 = (short *)FUN_0096e3d6();
      iVar5 = FUN_00981f9d(*piVar1,0x4c5,4,&param_4,0);
    }
  }
  if (((param_5 != 0) && (param_6 != 0)) && ((*piVar1 != 0 && (iVar5 == 0)))) {
    iVar5 = FUN_00981f9d(*piVar1,0x9c1,param_6,param_5,0);
    if (iVar5 == 0) {
      param_4 = (short *)0x3;
      iVar5 = FUN_00981f9d(*piVar1,0x3c2,2,&param_4,0);
      if (iVar5 == 0) {
        param_6 = (param_6 * 1000) / 2000;
        iVar5 = FUN_00981f9d(*piVar1,0x4c3,4,&param_6,0);
      }
    }
  }
  if (((param_7 != 0) && (param_8 != 0)) && ((*piVar1 != 0 && (iVar5 == 0)))) {
    iVar5 = FUN_00981f9d(*piVar1,0x9c6,param_8,param_7,0);
    if (iVar5 == 0) {
      param_6 = 1;
      iVar5 = FUN_00981f9d(*piVar1,0x3c7,2,&param_6,0);
    }
  }
  return iVar5;
}

