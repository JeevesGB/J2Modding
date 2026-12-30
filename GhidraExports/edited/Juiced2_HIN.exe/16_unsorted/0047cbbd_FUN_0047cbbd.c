// FUN_0047cbbd at 0047cbbd

void FUN_0047cbbd(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfStack_4c;
  undefined3 uStack_3c;
  char cStack_39;
  int iStack_38;
  int iStack_30;
  int *local_2c;
  int iStack_28;
  float local_24 [2];
  int aiStack_1c [6];
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x1ab4) + 0x14);
  local_2c = piVar1;
  if (piVar1 != (int *)0x0) {
    pfStack_4c = (float *)0x47cbec;
    FUN_0056f0c0();
  }
  pfStack_4c = local_24;
  (**(code **)(*piVar1 + 4))();
  puVar2 = (undefined4 *)FUN_0048030b();
  iVar3 = (**(code **)(*(int *)*puVar2 + 0x28))();
  cStack_39 = '\x01' - (iVar3 != 0);
  FUN_0047f543();
  FUN_0040c61c(&iStack_28);
  if (cStack_39 == '\0') {
    aiStack_1c[0] = *(int *)(param_1 + 0x1ad8);
    aiStack_1c[1] = *(undefined4 *)(param_1 + 0x1ae0);
    aiStack_1c[2] = *(undefined4 *)(param_1 + 0x1adc);
    aiStack_1c[3] = *(undefined4 *)(param_1 + 0x1ae4);
    iStack_38 = 0;
    do {
      iVar3 = aiStack_1c[iStack_38];
      if (iVar3 != 0) {
        *(undefined4 *)(DAT_007af28c + 0x44) = 0;
        FUN_005da930();
        (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x58))(*(undefined4 *)(param_1 + 0x1ad4),iVar3);
        uStack_3c = 0;
        cStack_39 = '\0';
        (**(code **)(**(int **)(param_1 + 0x1ad4) + 0x2c))
                  (*(undefined4 *)(*(int *)(param_1 + 0x1af4) + 8),&uStack_3c);
        FUN_0040c61c((int *)&stack0xffffffbc);
        (**(code **)(**(int **)(param_1 + 0x1ad4) + 0x2c))
                  (*(undefined4 *)(*(int *)(param_1 + 0x1b14) + 8),&stack0xffffffbc);
        FUN_0040c61c((int *)&pfStack_4c);
        (**(code **)(**(int **)(param_1 + 0x1ad4) + 8))(&DAT_007206f0);
        local_24[0] = 0.0;
        local_24[1] = 0.0;
        FUN_006061c0(*param_2,(int *)(param_1 + 0x1ae8),local_24);
      }
      iStack_38 = iStack_38 + 1;
    } while (iStack_38 < 4);
    (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x58))(0,0);
  }
  FUN_0040c332(&iStack_30);
  return;
}

