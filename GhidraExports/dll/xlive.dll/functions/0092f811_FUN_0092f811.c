// FUN_0092f811 at 0092f811

undefined4 FUN_0092f811(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  short local_10;
  
  piVar2 = param_1;
  iVar1 = *param_1;
  local_10 = 0;
  FUN_009322e5(&param_1,4,param_1 + 2,1);
  iVar5 = (int)*(short *)(iVar1 + 0x294) << 4;
  piVar7 = &DAT_00457d74;
  piVar8 = piVar2 + 8;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  piVar2[8] = (*(int *)(param_2 + 4) * (int)param_1) / iVar5;
  piVar2[0xb] = (*(int *)(param_2 + 0x10) * (int)param_1) / iVar5;
  piVar2[0xe] = 2;
  if ((*(byte *)(piVar2 + 3) & 2) != 0) {
    local_10 = FUN_0055efa6();
  }
  if ((*(byte *)(piVar2 + 3) & 1) == 0) {
    sVar4 = 0;
    sVar3 = 0;
  }
  else {
    param_2 = (int)*(short *)(iVar1 + 0x2a6);
    sVar3 = FUN_0055efa6();
    param_2 = (int)*(short *)(iVar1 + 0x2a8);
    sVar4 = FUN_0055efa6();
  }
  *(short *)(piVar2 + 0xf) =
       (short)(((int)*(short *)(iVar1 + 0x2a2) + (int)sVar3) * piVar2[8] + 0x800 >> 0xc);
  *(short *)((int)piVar2 + 0x3e) =
       (short)(((int)*(short *)(iVar1 + 0x2a4) + (int)sVar4) * piVar2[8] + 0x800 >> 0xc);
  *(short *)(piVar2 + 0x10) =
       (short)(((int)*(short *)(iVar1 + 0x29c) + (int)local_10) * piVar2[0xb] + 0x800 >> 0xc);
  *(short *)((int)piVar2 + 0x42) =
       (short)(((int)*(short *)(iVar1 + 0x298) + (int)local_10) * piVar2[0xb] + 0x800 >> 0xc);
  piVar2[7] = 1;
  return 0;
}

