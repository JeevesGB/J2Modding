// FUN_0086cd58 at 0086cd58

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_0086cd58(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  undefined4 uVar8;
  undefined1 local_1e80 [2560];
  undefined1 local_1480 [2560];
  undefined1 local_a80 [1320];
  float afStack_558 [325];
  int local_44;
  
  if (param_2 == 0) {
    uVar8 = 16000;
  }
  else if (param_2 == 1) {
    uVar8 = 24000;
  }
  else {
    if (param_2 != 2) {
      return 3;
    }
    uVar8 = 32000;
  }
  psVar7 = (short *)(param_3 + 4);
  uVar4 = 0;
  do {
    local_44 = (int)psVar7[-1];
    sVar1 = *psVar7;
    afStack_558[uVar4 + 2] = (float)(int)psVar7[-2];
    fVar3 = (float)local_44;
    sVar2 = psVar7[1];
    local_44 = (int)sVar1;
    afStack_558[uVar4 + 3] = fVar3;
    fVar3 = (float)local_44;
    sVar1 = psVar7[2];
    local_44 = (int)sVar2;
    afStack_558[uVar4 + 4] = fVar3;
    fVar3 = (float)local_44;
    sVar2 = psVar7[3];
    local_44 = (int)sVar1;
    afStack_558[uVar4 + 5] = fVar3;
    fVar3 = (float)local_44;
    sVar1 = psVar7[4];
    local_44 = (int)sVar2;
    afStack_558[uVar4 + 6] = fVar3;
    fVar3 = (float)local_44;
    sVar2 = psVar7[5];
    local_44 = (int)sVar1;
    afStack_558[uVar4 + 7] = fVar3;
    fVar3 = (float)local_44;
    sVar1 = psVar7[6];
    local_44 = (int)sVar2;
    afStack_558[uVar4 + 8] = fVar3;
    fVar3 = (float)local_44;
    sVar2 = psVar7[7];
    local_44 = (int)sVar1;
    afStack_558[uVar4 + 9] = fVar3;
    fVar3 = (float)local_44;
    uVar5 = uVar4 + 10;
    local_44 = (int)sVar2;
    afStack_558[uVar5] = fVar3;
    psVar7 = psVar7 + 10;
    afStack_558[uVar4 + 0xb] = (float)local_44;
    uVar4 = uVar5;
  } while (uVar5 < 0x140);
  iVar6 = FUN_0086d059(local_1e80,local_1480,afStack_558 + 2,param_1,0x140,local_a80);
  if (iVar6 == 0) {
    iVar6 = FUN_0086db72(param_1 + 0x280,1,uVar8,local_a80,param_4);
  }
  return iVar6;
}

