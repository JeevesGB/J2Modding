// FUN_00631ea0 at 00631ea0

void __fastcall
FUN_00631ea0(float *param_1,int param_2,int param_3,int param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
  
  iVar2 = *(int *)(param_2 * 0x1c + 0x14 + *(int *)(param_3 + 100));
  piVar1 = (int *)(iVar2 + 0xc);
  *piVar1 = *piVar1 + 1;
  puVar4 = (undefined4 *)(param_4 * 0x2c + *(int *)(iVar2 + 4));
  piVar1 = (int *)(*(int *)(param_2 * 0x1c + 0x14 + *(int *)(param_3 + 100)) + 0xc);
  *piVar1 = *piVar1 + -1;
  *puVar4 = *param_5;
  puVar4[1] = param_5[1];
  puVar4[2] = param_5[2];
  puVar4[3] = *unaff_EDI;
  puVar4[4] = unaff_EDI[1];
  puVar4[5] = unaff_EDI[2];
  uVar3 = FUN_00630710(*param_1,param_1[1],param_1[2],param_1[3]);
  puVar4[6] = uVar3;
  puVar4[7] = *param_6;
  puVar4[8] = param_6[1];
  puVar4[9] = *param_7;
  puVar4[10] = param_7[1];
  return;
}

