// FUN_00685330 at 00685330

undefined4 FUN_00685330(float *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  if ((uint)(DAT_007c8ba0 + iVar1) < 0x3d) {
    puVar4 = (undefined8 *)(&DAT_007c8030 + DAT_007c8ba0 * 0xc);
    if (0 < iVar1) {
      iVar5 = 0;
      iVar3 = iVar1;
      do {
        puVar2 = (undefined8 *)
                 FUN_0040d4db((void *)(*(int *)(*(int *)(*(int *)(param_2 + 0x24) + 0x34 + iVar5) +
                                               0x7c) * 0x30 + param_3),param_1);
        *puVar4 = *puVar2;
        puVar4[1] = puVar2[1];
        puVar4[2] = puVar2[2];
        puVar4[3] = puVar2[3];
        puVar4[4] = puVar2[4];
        puVar4[5] = puVar2[5];
        iVar5 = iVar5 + 0x50;
        puVar4 = puVar4 + 6;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    DAT_007c8ba0 = DAT_007c8ba0 + iVar1;
    DAT_007c8ba4 = DAT_007c8ba4 + 1;
    return 1;
  }
  return 0;
}

