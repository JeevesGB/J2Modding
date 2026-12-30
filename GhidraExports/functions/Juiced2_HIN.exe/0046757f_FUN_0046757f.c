// FUN_0046757f at 0046757f

void FUN_0046757f(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int in_EAX;
  char *pcVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  float in_XMM0_Da;
  undefined4 *local_14 [4];
  
  iVar4 = param_1;
  piVar6 = (int *)(param_1 + 0x274);
  local_14[0] = (undefined4 *)&DAT_0071fc50;
  local_14[1] = (undefined4 *)&DAT_0071e764;
  local_14[2] = (undefined4 *)&DAT_0071e768;
  local_14[3] = &DAT_0071e76c;
  param_1 = 1;
  if ((*piVar6 == 0) || (*(int *)(*(int *)(*piVar6 + 0x10) + 4) != 1)) {
    piVar6 = *(int **)(in_EAX + 8);
    if (piVar6 != *(int **)(in_EAX + 0xc)) {
      do {
        iVar2 = *piVar6;
        puVar7 = FUN_006b94b0((uint *)(iVar2 + 0x280),param_2);
        if (puVar7 != (uint *)0x0) {
          pcVar3 = (char *)(iVar2 + 0x280);
          FUN_005701c0((char *)(iVar4 + 0x280),pcVar3,0x16);
          FUN_00570060(param_2,pcVar3);
          return;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(in_EAX + 0xc));
    }
    param_1 = 0;
  }
  else {
    piVar6 = *(int **)(iVar4 + 0x2a8);
    FUN_0046d197();
    iVar2 = *piVar6;
    if (in_XMM0_Da <=
        *(float *)(iVar2 + 0x7c) / *(float *)(iVar2 + 0x80) - *(float *)(in_EAX + 0x54)) {
      if (*(float *)(iVar2 + 0x74) / *(float *)(iVar2 + 0x78) + *(float *)(in_EAX + 0x50) <
          in_XMM0_Da) {
        param_1 = 2;
      }
    }
    else {
      param_1 = 3;
    }
  }
  pcVar3 = (char *)local_14[param_1];
  pcVar5 = pcVar3;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar10 = param_2 + -1;
  do {
    pcVar9 = pcVar10 + 1;
    pcVar10 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  pcVar9 = pcVar3;
  for (uVar8 = (uint)((int)pcVar5 - (int)pcVar3) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar8 = (int)pcVar5 - (int)pcVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar10 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
  }
  FUN_005701c0((char *)(iVar4 + 0x280),param_2,0x16);
  return;
}

